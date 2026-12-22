/*
 * _grTexDownloadMipMapLevel@32 at 1800027dc
 * undefined __fastcall _grTexDownloadMipMapLevel@32(int param_1, uint param_2, uint param_3, int param_4, int param_5, uint param_6, uint param_7, undefined8 * param_8)
 * Address ranges: 1800027dc-18000288a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadMipMapLevel_32
               (int param_1,uint param_2,uint param_3,int param_4,int param_5,uint param_6,
               uint param_7,undefined8 *param_8)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  
                    /* 0x27dc  76  _grTexDownloadMipMapLevel@32
                       0x27dc  176  grTexDownloadMipMapLevel */
  uVar1 = *(uint *)(&DAT_1800618f8 + (longlong)(int)param_3 * 4);
  uVar2 = 1;
  if (uVar1 >> ((&DAT_1800618f3)[param_5] & 0x1f) != 0) {
    uVar2 = uVar1 >> ((&DAT_1800618f3)[param_5] & 0x1f);
  }
  if (-1 < param_5) {
    uVar1 = uVar2;
  }
  iVar4 = (uVar1 & 0xffff) - 1;
  puVar3 = FUN_1800067fc();
  FUN_1800088ac((longlong)puVar3,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                iVar4);
  return;
}

