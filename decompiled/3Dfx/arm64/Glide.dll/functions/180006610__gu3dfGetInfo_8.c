/*
 * _gu3dfGetInfo@8 at 180006610
 * bool __cdecl _gu3dfGetInfo@8(LPCSTR param_1, uint * param_2)
 * Address ranges: 180006610-180006657
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool _gu3dfGetInfo_8(LPCSTR param_1,uint *param_2)

{
  int iVar1;
  longlong alStack_30 [4];
  
                    /* 0x6610  108  _gu3dfGetInfo@8
                       0x6610  269  gu3dfGetInfo */
  FUN_1800096d0(alStack_30,param_1);
  iVar1 = FUN_1800091f0(alStack_30,param_2);
  FUN_180009730(alStack_30);
  return iVar1 != 0;
}

