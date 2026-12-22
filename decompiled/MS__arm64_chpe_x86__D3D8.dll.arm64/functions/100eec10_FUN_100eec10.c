/*
 * FUN_100eec10 at 100eec10
 * undefined FUN_100eec10(void)
 * Address ranges: 100eec10-100eec6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_100eec10(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong extraout_x12;
  ulonglong uVar3;
  int extraout_w13;
  
  iVar2 = FUN_100edc30(param_1,param_2);
  uVar3 = extraout_x12;
  if (iVar2 != -1) {
    uVar1 = *(uint *)(extraout_w13 + iVar2 * 4 + 0x360);
    if (uVar1 == 0xffffffff || uVar1 <= param_3) {
      return 0;
    }
    uVar3 = (ulonglong)*(byte *)(iVar2 + (param_3 + 0x26) * 0x10 + extraout_w13);
  }
  return uVar3 & 0xffffffff;
}

