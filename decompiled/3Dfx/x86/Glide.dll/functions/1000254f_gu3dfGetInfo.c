/*
 * gu3dfGetInfo at 1000254f
 * bool __stdcall gu3dfGetInfo(LPCSTR param_1, uint * param_2)
 * Address ranges: 1000254f-10002581
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: __stdcall gu3dfGetInfo,8
 */

/* __stdcall gu3dfGetInfo,8 */

bool gu3dfGetInfo(LPCSTR param_1,uint *param_2)

{
  int iVar1;
  int local_10 [3];
  
                    /* 0x254f  106  _gu3dfGetInfo@8 */
  FUN_10005030(local_10,param_1);
  iVar1 = FUN_10004a12(local_10,param_2);
  FUN_10005070(local_10);
  return iVar1 != 0;
}

