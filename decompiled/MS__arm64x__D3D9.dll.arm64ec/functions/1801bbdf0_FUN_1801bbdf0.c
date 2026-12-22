/*
 * FUN_1801bbdf0 at 1801bbdf0
 * undefined FUN_1801bbdf0(void)
 * Address ranges: 1801bbdf0-1801bc023
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801bbdf0(longlong param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  uint uVar6;
  ulonglong uVar7;
  
  iVar2 = FUN_1801012d0(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + iVar2 == 0) {
    iVar3 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar3 == 0) {
      FUN_180105a30();
    }
    puVar1 = __hybrid_os_arm64x_dispatch_icall;
    uVar6 = 0;
    if (*(int *)(param_1 + -8) != 0) {
      do {
        uVar4 = (*(code *)puVar1)();
        (*extraout_x11)(uVar4,param_1 + -0x18);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + -8));
    }
    uVar7 = 0;
    if (*(int *)(param_1 + -0x30) != 0) {
      do {
        uVar5 = (ulonglong)*(uint *)(*(longlong *)(param_1 + -0x38) + uVar7 * 4);
        FUN_18021c0c0((&DAT_180247318)[uVar5 * 5]);
        (&DAT_180247318)[uVar5 * 5] = 0;
        (&DAT_180247320)[uVar5 * 5] = 0;
        FUN_18021c0c0((&DAT_180247328)[uVar5 * 5]);
        (&DAT_180247328)[uVar5 * 5] = 0;
        (&DAT_180247330)[uVar5 * 5] = 0;
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(param_1 + -0x30));
    }
    FUN_18021c0c0(*(undefined8 *)(param_1 + -0x80));
    FUN_18021c0c0(*(undefined8 *)(param_1 + -0x88));
    FUN_18021c0c0(*(undefined8 *)(param_1 + -0x78));
    FUN_18021c0c0(*(undefined8 *)(param_1 + -0x70));
    uVar4 = FUN_18021c0c0(*(undefined8 *)(param_1 + -0x68));
    *(undefined8 *)(param_1 + -0x88) = 0;
    *(undefined8 *)(param_1 + -0x80) = 0;
    *(undefined8 *)(param_1 + -0x78) = 0;
    *(undefined8 *)(param_1 + -0x70) = 0;
    uVar7 = 0;
    *(undefined8 *)(param_1 + -0x68) = 0;
    if (*(int *)(param_1 + -0x30) != 0) {
      do {
        if (((*(char *)(param_1 + uVar7 + -0x5a) != '\0') && ((&DAT_180247838)[uVar7 * 0x98] != 0))
           && (uVar4 = FUN_1801012d0(&DAT_180247838 + uVar7 * 0x98), (int)uVar4 == 0)) {
          (*(code *)puVar1)();
          (*extraout_x11_00)();
          uVar4 = 0;
          if ((&DAT_180247830)[uVar7 * 0x4c] != 0) {
            uVar4 = (*(code *)puVar1)();
            uVar4 = (*extraout_x11_01)(uVar4,1);
          }
          (&DAT_180247830)[uVar7 * 0x4c] = 0;
        }
        uVar4 = FUN_18012daf8(uVar4,*(undefined4 *)(*(longlong *)(param_1 + -0x38) + uVar7 * 4));
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(param_1 + -0x30));
    }
    iVar3 = FUN_1801012d0(&DAT_180246930);
    if ((iVar3 == 0) && (DAT_180246928 != 0)) {
      thunk_FUN_18021ce64();
      thunk_FUN_18021ce8c(DAT_180246940);
    }
    *(undefined1 *)(param_1 + -0x5c) = 0;
    FUN_1801bb478(param_1 + -0xa0);
    FUN_18021c0c0(param_1 + -0xa0,0x100);
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  return iVar2;
}

