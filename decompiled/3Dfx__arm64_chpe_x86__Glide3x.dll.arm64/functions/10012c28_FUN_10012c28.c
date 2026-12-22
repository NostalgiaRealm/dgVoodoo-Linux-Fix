/*
 * FUN_10012c28 at 10012c28
 * undefined FUN_10012c28(void)
 * Address ranges: 10012c28-10012d0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10012c28(int param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x33b6) != '\0') {
    *(undefined4 *)(param_1 + 0x335c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x336c) = 2;
    uVar2 = FUN_10061818(*(int *)(param_1 + 0x3308) + 0x1680,param_1 + 0x333c);
    *(undefined4 *)(param_1 + 0x33ac) = uVar2;
  }
  if ((*(char *)(param_1 + 0x33b6) != '\0') || ((param_2 & 1) != 0)) {
    FUN_1006ba30(*(undefined4 *)(*(int *)(param_1 + 0x3308) + 0x1344),
                 *(undefined4 *)(param_1 + 0x33ac));
    iVar1 = *(int *)(*(int *)(param_1 + 0x3308) + 0x1344);
    FUN_10064298(*(undefined4 *)(iVar1 + 0x8e4),*(undefined4 *)(param_1 + 0x33ac),
                 *(undefined4 *)(iVar1 + 0x8e0),iVar1,*(undefined8 *)(iVar1 + 0x938));
    *(undefined1 *)(param_1 + 0x33b6) = 0;
  }
  return;
}

