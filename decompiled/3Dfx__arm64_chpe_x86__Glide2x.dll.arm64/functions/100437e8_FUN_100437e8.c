/*
 * FUN_100437e8 at 100437e8
 * undefined FUN_100437e8(void)
 * Address ranges: 100437e8-10043a17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100437e8(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  code *extraout_w11;
  uint uVar8;
  uint uVar9;
  
  FUN_10043ce8(param_1);
  FUN_10074a60(*(undefined4 *)(param_1 + 0x68),param_1 + 0x60);
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 0x88);
  uVar9 = 0;
  if (*puVar1 != 0) {
    piVar2 = (int *)(param_1 + 0x84);
    do {
      iVar7 = *piVar2;
      if (*(int *)(*(int *)(iVar7 + uVar9 * 4) + 4) != 0) {
        uVar8 = 0;
        do {
          FUN_1005d388(*(int *)(param_1 + 0x6c) + 0x1680,
                       *(undefined4 *)(*(int *)(**(int **)(iVar7 + uVar9 * 4) + uVar8 * 4) + 0x24));
          if (*(int *)(**(int **)(*piVar2 + uVar9 * 4) + uVar8 * 4) != 0) {
            uVar6 = (*pcVar5)();
            (*extraout_w11)(uVar6,1);
          }
          iVar7 = *piVar2;
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(*(int *)(iVar7 + uVar9 * 4) + 4));
      }
      puVar4 = *(undefined4 **)(iVar7 + uVar9 * 4);
      if (puVar4 != (undefined4 *)0x0) {
        FUN_10082e40(*puVar4);
        FUN_10082dd0(puVar4,0xc);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *puVar1);
  }
  FUN_10082e40(*(undefined4 *)(param_1 + 0x84));
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  piVar2 = (int *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  iVar7 = *piVar2;
  if (iVar7 != 0) {
    FUN_1005dcc0(iVar7);
    FUN_10082dd0(iVar7,0x78);
  }
  piVar3 = (int *)(param_1 + 0x54);
  *piVar2 = 0;
  iVar7 = *piVar3;
  if (iVar7 != 0) {
    FUN_1005dcc0(iVar7);
    FUN_10082dd0(iVar7,0x78);
  }
  *piVar3 = 0;
  FUN_10043798(param_1);
  *piVar3 = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *piVar2 = 0;
  return;
}

