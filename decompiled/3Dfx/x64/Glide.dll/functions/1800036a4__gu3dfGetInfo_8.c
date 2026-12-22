/*
 * _gu3dfGetInfo@8 at 1800036a4
 * bool __fastcall _gu3dfGetInfo@8(LPCSTR param_1, uint * param_2)
 * Address ranges: 1800036a4-1800036e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool _gu3dfGetInfo_8(LPCSTR param_1,uint *param_2)

{
  int iVar1;
  longlong local_28 [4];
  
                    /* 0x36a4  108  _gu3dfGetInfo@8
                       0x36a4  269  gu3dfGetInfo */
  FUN_18005c430(local_28,param_1,'\0');
  iVar1 = FUN_180005ff4(local_28,param_2);
  FUN_18005c530(local_28);
  return iVar1 != 0;
}

