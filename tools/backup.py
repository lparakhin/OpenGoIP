"""Consistent SQLite copy through the backup API. The source database is unchanged."""
import argparse
import os
from pathlib import Path
import sqlite3

def backup(source,destination):
    source=Path(source).resolve();destination=Path(destination).resolve()
    if not source.is_file():raise ValueError('Source database not found')
    if destination.exists():raise ValueError('Destination file already exists')
    destination.parent.mkdir(parents=True,exist_ok=True)
    descriptor=os.open(destination,os.O_CREAT|os.O_EXCL|os.O_WRONLY,0o600)
    os.close(descriptor)
    incoming=sqlite3.connect(source.as_uri()+'?mode=ro',uri=True)
    outgoing=sqlite3.connect(destination)
    try:
        incoming.backup(outgoing)
        if outgoing.execute('PRAGMA integrity_check').fetchone()[0]!='ok':raise ValueError('Backup integrity check failed')
        if outgoing.execute('PRAGMA foreign_key_check').fetchall():raise ValueError('Backup foreign-key check failed')
        outgoing.commit()
    finally:incoming.close();outgoing.close()

if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__);parser.add_argument('source');parser.add_argument('destination');args=parser.parse_args()
    backup(args.source,args.destination);print('Backup created and verified.')
