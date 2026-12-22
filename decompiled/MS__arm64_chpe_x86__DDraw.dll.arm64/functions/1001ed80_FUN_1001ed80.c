/*
 * FUN_1001ed80 at 1001ed80
 * undefined FUN_1001ed80(void)
 * Address ranges: 1001ed80-1001ee43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1001ed80(int param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  iVar1 = *(int *)(param_1 + 0xcf20);
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  local_30 = 0;
  uVar3 = (*(code *)PTR_FUN_100c90b0)(iVar1 + 0x4a0);
  if (*(uint *)(iVar1 + 0x4bc) != 0) {
    uVar4 = 0;
    do {
      piVar2 = *(int **)(*(int *)(iVar1 + 0x4b8) + uVar4 * 4);
      if (*piVar2 == param_3) {
        FUN_10077fd0(uVar3,piVar2,&local_50,0);
        break;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(iVar1 + 0x4bc));
  }
  (*(code *)PTR_FUN_100c9100)(iVar1 + 0x4a0);
  param_2[1] = uStack_48;
  *param_2 = local_50;
  param_2[3] = uStack_38;
  param_2[2] = uStack_40;
  return param_2;
}

