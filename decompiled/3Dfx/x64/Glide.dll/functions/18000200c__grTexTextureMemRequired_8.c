/*
 * _grTexTextureMemRequired@8 at 18000200c
 * uint __fastcall _grTexTextureMemRequired@8(uint param_1, int * param_2)
 * Address ranges: 18000200c-18000203d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint _grTexTextureMemRequired_8(uint param_1,int *param_2)

{
  int iVar1;
  
                    /* 0x200c  106  _grTexTextureMemRequired@8
                       0x200c  267  grTexTextureMemRequired */
  FUN_180014d60();
  iVar1 = FUN_180017684(param_1,*param_2,param_2[1],param_2[2],param_2[3]);
  return iVar1 + 7U & 0xfffffff8;
}

