#!/usr/bin/env python3
import argparse
import getpass
import os
from portal.db import initialize,connect,add_user
from portal.http import Server

def main():
    parser=argparse.ArgumentParser(description='GoIP Control — portal development server')
    parser.add_argument('--db',default='data/portal.db')
    parser.add_argument('--host',default='127.0.0.1');parser.add_argument('--port',type=int,default=int(os.environ.get('PORT','8080')))
    parser.add_argument('--secure-cookie',action='store_true')
    parser.add_argument('--strictPort',action='store_true',help=argparse.SUPPRESS)
    parser.add_argument('--init-admin',metavar='USERNAME');parser.add_argument('--password-env',help='Environment variable that contains the password for init-admin')
    args=parser.parse_args();initialize(args.db)
    if args.init_admin:
        password=os.environ.get(args.password_env) if args.password_env else getpass.getpass('New password (minimum 12 characters): ')
        db=connect(args.db)
        try:add_user(db,args.init_admin,password,'admin')
        finally:db.close()
        print('Administrator created.');return
    server=Server((args.host,args.port),args.db,args.secure_cookie)
    print(f'GoIP Control: http://{args.host}:{server.server_port}',flush=True)
    try:server.serve_forever()
    except KeyboardInterrupt:pass
    finally:server.server_close()

if __name__=='__main__':main()
