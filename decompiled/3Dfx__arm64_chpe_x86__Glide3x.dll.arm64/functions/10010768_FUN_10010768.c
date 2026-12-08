/*
 * FUN_10010768 at 10010768
 * undefined FUN_10010768(void)
 * Address ranges: 10010768-10010847
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10010768(int param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)(param_1 + 0x3308);
  puVar2 = (undefined4 *)(param_1 + 0x33ac);
  if (*(char *)(param_1 + 0x33b6) != '\0') {
    *(undefined4 *)(param_1 + 0x335c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x336c) = 2;
    uVar4 = FUN_1005a9f0(*piVar1 + 0x1680,param_1 + 0x333c);
    *puVar2 = uVar4;
  }
  if ((*(char *)(param_1 + 0x33b6) != '\0') || (param_2 != '\0')) {
    FUN_100648e0(*(undefined4 *)(*piVar1 + 0x1344),*puVar2);
    iVar3 = *(int *)(*piVar1 + 0x1344);
    FUN_1005d348(*(undefined4 *)(iVar3 + 0x8e4),*puVar2,*(undefined4 *)(iVar3 + 0x8e0),iVar3,
                 *(undefined8 *)(iVar3 + 0x938));
    *(undefined1 *)(param_1 + 0x33b6) = 0;
  }
  return;
}

