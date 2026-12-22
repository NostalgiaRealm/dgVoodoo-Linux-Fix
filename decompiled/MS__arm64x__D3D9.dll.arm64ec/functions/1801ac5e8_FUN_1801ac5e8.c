/*
 * FUN_1801ac5e8 at 1801ac5e8
 * undefined FUN_1801ac5e8(void)
 * Address ranges: 1801ac5e8-1801ac63b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1801ac5e8(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*(uint *)(param_1 + 0x2c);
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0x130) + 0x1cf54);
  if (*(uint *)(&DAT_1802270b0 + uVar2 * 4) < uVar1) {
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

