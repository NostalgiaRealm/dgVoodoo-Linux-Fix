/*
 * FUN_1801200a8 at 1801200a8
 * undefined FUN_1801200a8(void)
 * Address ranges: 1801200a8-1801200fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801200a8(longlong param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = param_2 * param_3;
  if (*(uint *)(param_1 + 0xdf0) < uVar1) {
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0xde8));
    *(undefined8 *)(param_1 + 0xde8) = 0;
    *(uint *)(param_1 + 0xdf0) = uVar1;
    uVar2 = FUN_18021c090(uVar1);
    *(undefined8 *)(param_1 + 0xde8) = uVar2;
  }
  return *(longlong *)(param_1 + 0xde8) != 0;
}

