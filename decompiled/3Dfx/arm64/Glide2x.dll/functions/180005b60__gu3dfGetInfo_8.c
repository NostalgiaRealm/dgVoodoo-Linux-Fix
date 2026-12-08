/*
 * _gu3dfGetInfo@8 at 180005b60
 * bool __cdecl _gu3dfGetInfo@8(LPCSTR param_1, uint * param_2)
 * Address ranges: 180005b60-180005ba7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool _gu3dfGetInfo_8(LPCSTR param_1,uint *param_2)

{
  int iVar1;
  longlong alStack_30 [4];
  
                    /* 0x5b60  104  _gu3dfGetInfo@8
                       0x5b60  261  gu3dfGetInfo */
  FUN_1800087a0(alStack_30,param_1);
  iVar1 = FUN_1800082c8(alStack_30,param_2);
  FUN_180008800(alStack_30);
  return iVar1 != 0;
}

