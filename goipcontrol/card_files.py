"""Diagnostic labels for card paths. These do not grant access or create files."""

from goipcore.softsim import USIM_TEMPLATE


# The UICC tree includes the GSM tree. A known path may still fail SELECT
# on the SIM interface. Never use a matching suffix from a different DF.
NAMES = {entry.key: entry.name for entry in USIM_TEMPLATE.files}

# TS 31.101 refers to ETSI TS 102 221, clauses 8.4 and 8.6. A relative
# SELECT can also address a sibling DF. Keep the recorded search context.
PROBES = {
    '3F00/7F20/6F19': 'Administrative EF in the 6F1x range. The card issuer defines its format and access rules.',
    '3F00/7FFF/6F19': 'Administrative EF in the USIM 6F1x range. The card issuer defines its format and access rules.',
    '3F00/7F10/7F40': 'Administrative DF in the 7F4x range. Requested from DF.TELECOM.',
    '3F00/7F20/7F40': 'Administrative DF in the 7F4x range. Requested from DF.GSM.',
    '3F00/7F20/7F66': 'Requested from DF.GSM. 3GPP TS 51.011 does not define a directory with this ID.',
}

PURPOSES = {
    'MF': 'Card root directory',
    'DF_GSM': 'GSM application files',
    'DF_TELECOM': 'Telecom records and messages',
    'DF_PHONEBOOK': 'Phone book records',
    'DF_GSM_ACCESS': 'GSM security contexts for USIM',
    'DF_5GS': '5G mobility and security contexts',
    'ADF_USIM': 'USIM application directory',
    'EF_ICCID': 'Card serial number',
    'EF_DIR': 'Application directory records',
    'EF_ARR': 'Access rules for files and directories',
    'EF_UMPC': 'Maximum UICC current and command timeout',
    'EF_PL': 'Preferred languages in two-letter codes',
    'EF_LP': 'GSM language preference in one-byte codes',
    'EF_LI': 'USIM language indication',
    'EF_IMSI': 'Subscriber identity',
    'EF_AD': 'Administrative data and mobile network code length',
    'EF_Phase': 'SIM phase',
    'EF_SST': 'SIM service table',
    'EF_UST': 'USIM service table',
    'EF_EST': 'Enabled services',
    'EF_ACC': 'Access control classes',
    'EF_LOCI': 'Circuit-switched location and update status',
    'EF_Kc': 'GSM ciphering key and sequence number',
    'EF_KcGPRS': 'GPRS ciphering key and sequence number',
    'EF_LOCIGPRS': 'GPRS location and update status',
    'EF_BCCH': 'GSM broadcast control channels',
    'EF_FPLMN': 'Forbidden networks',
    'EF_PLMNsel': 'Preferred networks',
    'EF_PLMNwAcT': 'Preferred networks and access technologies',
    'EF_HPPLMN': 'Higher priority network search period',
    'EF_eMLPP': 'Call priority and fast setup levels',
    'EF_AAeM': 'Automatic answer for priority calls',
    'EF_SMS': 'Stored short messages',
    'EF_SMSS': 'SMS message reference and memory status',
    'EF_SMSP': 'SMS parameters and service centre address',
    'EF_CFF_CPHS': 'CPHS call forwarding flags',
    'EF_VMWI_CPHS': 'CPHS voice message waiting indicator',
    'EF_SPN_CPHS': 'CPHS operator name',
    'EF_SPN_SHORT_CPHS': 'Short CPHS operator name',
    'EF_INFO_CPHS': 'CPHS phase and service table',
    'EF_PNN': 'Network names',
    'EF_OPL': 'Operator network list with references to EF.PNN',
    'EF_CFIS': 'Call forwarding indication status',
    'EF_ADN': 'Abbreviated dialling numbers',
    'EF_PBR': 'Phone book references',
    'EF_Keys': 'Circuit-switched security context',
    'EF_KeysPS': 'Packet-switched security context',
    'EF_START-HFN': 'Initial hyperframe numbers',
    'EF_THRESHOLD': 'Maximum start value for key lifetime',
    'EF_PSLOCI': 'Packet-switched location and update status',
    'EF_ECC': 'Emergency call codes',
    'EF_NETPAR': 'Network parameters',
    'EF_SPDI': 'Service provider display information',
    'EF_EHPLMN': 'Equivalent home networks',
    'EF_EXT6': 'Mailbox number extensions',
    'EF_EPSLOCI': 'EPS location and update status',
    'EF_EPSNSC': 'EPS NAS security context',
    'EF_5GS3GPPLOCI': '5G location for 3GPP access',
    'EF_5GSN3GPPLOCI': '5G location for non-3GPP access',
    'EF_5GS3GPPNSC': '5G NAS security context for 3GPP access',
    'EF_5GSN3GPPNSC': '5G NAS security context for non-3GPP access',
}


def describe(item, *, path_key, name_key):
    """Complete an API row from the recorded path, including older observations."""
    path = item.get(path_key)
    if not path:
        return
    name = item.get(name_key) or NAMES.get(path)
    if name:
        item[name_key] = name
    purpose = PURPOSES.get(name) if name else PROBES.get(path)
    if purpose:
        item['file_description'] = purpose
