/*
 * FUN_100e95c0 at 100e95c0
 * undefined FUN_100e95c0(void)
 * Address ranges: 100e95c0-100e969b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e95c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = (int *)(param_1 + -0x58);
  iVar2 = *piVar3;
  uVar5 = 0x8876086c;
  piVar1 = (int *)(iVar2 + 0x94);
  if (*piVar1 != 0 && *piVar1 == param_2) {
    (*(code *)PTR_FUN_1016d01c)();
    *(undefined1 *)(iVar2 + 0xad) = 1;
    if (*(int *)(iVar2 + 0x9c) != *(int *)(iVar2 + 0x20)) {
      FUN_10041020(*piVar3);
      *(undefined1 *)(*piVar3 + 0xae) = 0;
      *(undefined8 *)(*piVar3 + 0x9c) = 0;
    }
    iVar4 = FUN_1001e9c0(param_1 + -0x5c);
    if (-1 < iVar4) {
      (*(code *)PTR_FUN_1016d034)(*piVar1,*(undefined4 *)(iVar2 + 0x98));
      (*(code *)PTR_FUN_1016d014)(*piVar1);
      *piVar1 = 0;
      uVar5 = 0;
    }
  }
  return uVar5;
}

