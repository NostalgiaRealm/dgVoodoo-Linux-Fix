/*
 * FUN_10101b10 at 10101b10
 * undefined FUN_10101b10(void)
 * Address ranges: 10101b10-10101b5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10101b10(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((iVar1 == 8) || (iVar1 == 9)) {
LAB_10101b50:
    uVar2 = 4;
  }
  else {
    if (iVar1 != 10) {
      if (iVar1 == 0xb) goto LAB_10101b50;
      if (iVar1 != 0xc) {
        return 0;
      }
    }
    uVar2 = 8;
  }
  return uVar2;
}

