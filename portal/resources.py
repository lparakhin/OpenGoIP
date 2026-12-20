"""Common validation, inventory lookups, and audit writes."""
from .db import now, uid
from .permissions import visibility


class APIError(Exception):
    def __init__(self,status,message):self.status=status;self.message=message

COLLECTIONS={'devices','lines','slots','sims','groups','bindings','messages','ussd','remotes','configs','schedules','contacts','templates','webhooks','jobs','audit','users'}
ADMIN_COLLECTIONS={'devices','sims','groups','configs','schedules','contacts','templates','webhooks','users'}
INVENTORY_COLLECTIONS = {'sites', 'sim_sources', 'device_profiles'}

def text(body,key,default='',limit=256,required=False):
    value=body.get(key,default)
    if not isinstance(value,str) or len(value)>limit or '\0' in value:raise APIError(422,'Invalid field '+key)
    if required and not value.strip():raise APIError(422,'Complete '+key)
    return value.strip() if key!='text' else value
def collections(db):
    return COLLECTIONS | INVENTORY_COLLECTIONS | {'calls', 'gateway_calls'} if getattr(db, 'group_scopes', False) else COLLECTIONS

def row(db,table,ident,user=None):
    if table not in collections(db):raise APIError(404,'Object not found')
    scope, params = visibility(db, user, table)
    result=db.execute(f'SELECT * FROM {table} WHERE id=? AND {scope}',(ident,*params)).fetchone()
    if result is None:raise APIError(404,'Object not found: '+table)
    return public_row(result)

def public_row(result):
    return {key:result[key] for key in result.keys() if key!='_row_order'}
def foreign(db,body,key,table,optional=False,user=None):
    value=body.get(key)
    if optional and (value is None or value==''):return None
    if not isinstance(value,str) or not value:raise APIError(422,'Select '+key)
    row(db,table,value,user);return value
def integer(body,key,default,minimum,maximum):
    value=body.get(key,default)
    if isinstance(value,bool) or not isinstance(value,int) or not minimum<=value<=maximum:raise APIError(422,'Invalid number of '+key)
    return value
def audit(db,user,action,ident,detail=''):
    db.execute('INSERT INTO audit VALUES(?,?,?,?,?,?)',(uid(),user['username'],action,ident,detail,now()))
