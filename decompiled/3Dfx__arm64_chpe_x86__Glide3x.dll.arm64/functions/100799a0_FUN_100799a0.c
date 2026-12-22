/*
 * FUN_100799a0 at 100799a0
 * undefined FUN_100799a0(void)
 * Address ranges: 100799a0-10079a0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100799a0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_2 + uVar2 * 0x24 + 0x1c);
    if (iVar1 != 0) {
      FUN_10071c50(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),iVar1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x14);
  FUN_10087a50(param_2,0x2d0);
  return;
}

