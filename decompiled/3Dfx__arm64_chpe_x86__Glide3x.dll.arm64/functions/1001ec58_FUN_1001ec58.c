/*
 * FUN_1001ec58 at 1001ec58
 * undefined FUN_1001ec58(void)
 * Address ranges: 1001ec58-1001ed17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001ec58(int param_1)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    FUN_1005b4a0(*(int *)(*(int *)(param_1 + 0x138) + 0x3308) + 0x1680,
                 *(undefined4 *)(param_1 + 0x97c + uVar2 * 4));
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  uVar2 = 0;
  do {
    uVar1 = FUN_1005b4a0(*(int *)(*(int *)(param_1 + 0x138) + 0x3308) + 0x1680,
                         *(undefined4 *)(param_1 + 0x920 + uVar2 * 4));
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x17);
  uVar1 = FUN_10061168(uVar1,3,param_1 + 0x97c);
  FUN_10061168(uVar1,0x17,param_1 + 0x920);
  return;
}

