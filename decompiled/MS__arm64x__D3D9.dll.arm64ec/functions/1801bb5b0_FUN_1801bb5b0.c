/*
 * FUN_1801bb5b0 at 1801bb5b0
 * undefined FUN_1801bb5b0(void)
 * Address ranges: 1801bb5b0-1801bb857
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801bb5b0(longlong param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  lVar8 = 0;
  if (param_1 != 0) {
    lVar8 = param_1 + 0x88;
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0x98) != 0) {
    do {
      uVar3 = (*(code *)puVar1)();
      (*extraout_x11)(uVar3,lVar8);
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0x98));
  }
  uVar7 = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    do {
      uVar5 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + uVar7 * 4);
      FUN_18021c0c0((&DAT_180247318)[uVar5 * 5]);
      (&DAT_180247318)[uVar5 * 5] = 0;
      (&DAT_180247320)[uVar5 * 5] = 0;
      FUN_18021c0c0((&DAT_180247328)[uVar5 * 5]);
      (&DAT_180247328)[uVar5 * 5] = 0;
      (&DAT_180247330)[uVar5 * 5] = 0;
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)(param_1 + 0x70));
  }
  FUN_18021c0c0(*(undefined8 *)(param_1 + 0x20));
  FUN_18021c0c0(*(undefined8 *)(param_1 + 0x18));
  FUN_18021c0c0(*(undefined8 *)(param_1 + 0x28));
  FUN_18021c0c0(*(undefined8 *)(param_1 + 0x30));
  FUN_18021c0c0(*(undefined8 *)(param_1 + 0x38));
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  uVar7 = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    do {
      if (((*(char *)(param_1 + 0x46 + uVar7) != '\0') && ((&DAT_180247838)[uVar7 * 0x98] != 0)) &&
         (iVar2 = FUN_1801012d0(&DAT_180247838 + uVar7 * 0x98), iVar2 == 0)) {
        (*(code *)puVar1)(0x18021e000);
        (*extraout_x11_00)();
        if ((&DAT_180247830)[uVar7 * 0x4c] != 0) {
          uVar3 = (*(code *)puVar1)(0x18021e000);
          (*extraout_x11_01)(uVar3,1);
        }
        (&DAT_180247830)[uVar7 * 0x4c] = 0;
      }
      uVar6 = *(uint *)(*(longlong *)(param_1 + 0x68) + uVar7 * 4);
      uVar5 = (ulonglong)uVar6;
      iVar2 = FUN_1801012d0(&DAT_180247828 + (ulonglong)uVar6 * 0x98);
      if (iVar2 == 0) {
        lVar8 = *(longlong *)(&DAT_180247a18 + uVar5 * 0x260);
        if (lVar8 != 0) {
          FUN_18012f630(lVar8);
          FUN_18021c0c0(lVar8,0xb8);
        }
        lVar4 = (&DAT_180247820)[uVar5 * 0x4c];
        *(undefined8 *)(&DAT_180247a18 + uVar5 * 0x260) = 0;
        iVar2 = 0;
        lVar8 = 0;
        do {
          if ((&DAT_180247820)[lVar8 * 0x4c] == lVar4) {
            iVar2 = (&DAT_180247828)[lVar8 * 0x98] + iVar2;
          }
          lVar8 = lVar8 + 1;
        } while (lVar8 != 0x20);
        if (iVar2 == 0) {
          (*(code *)puVar1)(0x18021e000);
          (*extraout_x11_02)();
          (*(code *)puVar1)(0x18021e000);
          (*extraout_x11_03)();
        }
        (&DAT_180247820)[uVar5 * 0x4c] = 0;
        FUN_18021c0c0((&DAT_180247a50)[uVar5 * 0x4c]);
        (&DAT_180247a50)[uVar5 * 0x4c] = 0;
        (&DAT_180247a58)[uVar5 * 0x4c] = 0;
        FUN_18021c0c0((&DAT_180247a60)[uVar5 * 0x4c]);
        (&DAT_180247a60)[uVar5 * 0x4c] = 0;
        (&DAT_180247a68)[uVar5 * 0x4c] = 0;
        FUN_18021c0c0((&DAT_180247a70)[uVar5 * 0x4c]);
        (&DAT_180247a70)[uVar5 * 0x4c] = 0;
        (&DAT_180247a78)[uVar5 * 0x4c] = 0;
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)(param_1 + 0x70));
  }
  iVar2 = FUN_1801012d0(&DAT_180246930);
  if ((iVar2 == 0) && (DAT_180246928 != 0)) {
    thunk_FUN_18021ce64();
    thunk_FUN_18021ce8c(DAT_180246940);
  }
  *(undefined1 *)(param_1 + 0x44) = 0;
  return;
}

