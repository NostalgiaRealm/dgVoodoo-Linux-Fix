/*
 * _gu3dfGetInfo@8 at 180006338
 * bool __cdecl _gu3dfGetInfo@8(LPCSTR param_1, uint * param_2)
 * Address ranges: 180006338-18000637f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool _gu3dfGetInfo_8(LPCSTR param_1,uint *param_2)

{
  int iVar1;
  longlong alStack_30 [4];
  
                    /* 0x6338  108  _gu3dfGetInfo@8
                       0x6338  269  gu3dfGetInfo */
  FUN_180009100(alStack_30,param_1);
  iVar1 = FUN_180008bb0(alStack_30,param_2);
  FUN_180009160(alStack_30);
  return iVar1 != 0;
}

