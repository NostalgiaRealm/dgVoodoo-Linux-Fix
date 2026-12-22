/*
 * FUN_1800978a0 at 1800978a0
 * undefined FUN_1800978a0(void)
 * Address ranges: 1800978a0-1800978f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800978a0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*(uint *)(param_1 + 0x2c);
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0x130) + 0x1cf54);
  if (*(uint *)(&DAT_18022a270 + uVar2 * 4) < uVar1) {
    if (uVar1 == 0x10) {
      uVar2 = 0x22;
    }
    else if (uVar1 == 0x18) {
      uVar2 = 0x23;
    }
    else if (uVar1 == 0x20) {
      uVar2 = 0x26;
    }
  }
  return uVar2;
}

