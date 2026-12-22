/*
 * _grTexTextureMemRequired@8 at 18000200c
 * uint __fastcall _grTexTextureMemRequired@8(uint param_1, int * param_2)
 * Address ranges: 18000200c-18000203d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint _grTexTextureMemRequired_8(uint param_1,int *param_2)

{
  int iVar1;
  
                    /* 0x200c  102  _grTexTextureMemRequired@8
                       0x200c  259  grTexTextureMemRequired */
  FUN_180014a10();
  iVar1 = FUN_1800171d8(param_1,*param_2,param_2[1],param_2[2],param_2[3]);
  return iVar1 + 7U & 0xfffffff8;
}

