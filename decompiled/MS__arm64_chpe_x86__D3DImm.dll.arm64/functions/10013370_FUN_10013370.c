/*
 * FUN_10013370 at 10013370
 * undefined FUN_10013370(void)
 * Address ranges: 10013370-10013433
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10013370(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  piVar1 = (int *)(param_1 + 0x130);
  if (*piVar1 != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x134);
    FUN_1006e180(*piVar1,*puVar2,*(undefined4 *)(param_1 + 300));
    FUN_1006e180(*piVar1,*puVar2,*(undefined4 *)(param_1 + 0x128));
    FUN_1006e180(*piVar1,*puVar2,*(undefined4 *)(param_1 + 0x124));
    FUN_1006dee8();
    FUN_1006df78();
    FUN_1006dcf0();
    uVar3 = 0;
    do {
      FUN_10081e40(*(undefined4 *)(param_1 + 4 + uVar3 * 4));
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0xd);
    FUN_10070bd8(*piVar1);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x138) = 0;
  }
  return;
}

