/*
 * FUN_1801bbbb0 at 1801bbbb0
 * undefined FUN_1801bbbb0(void)
 * Address ranges: 1801bbbb0-1801bbe6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801bbbb0(longlong param_1)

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
      FUN_180222cb8((&DAT_18024e358)[uVar5 * 5]);
      (&DAT_18024e358)[uVar5 * 5] = 0;
      (&DAT_18024e360)[uVar5 * 5] = 0;
      FUN_180222cb8((&DAT_18024e368)[uVar5 * 5]);
      (&DAT_18024e368)[uVar5 * 5] = 0;
      (&DAT_18024e370)[uVar5 * 5] = 0;
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)(param_1 + 0x70));
  }
  FUN_180222cb8(*(undefined8 *)(param_1 + 0x20));
  FUN_180222cb8(*(undefined8 *)(param_1 + 0x18));
  FUN_180222cb8(*(undefined8 *)(param_1 + 0x28));
  FUN_180222cb8(*(undefined8 *)(param_1 + 0x30));
  FUN_180222cb8(*(undefined8 *)(param_1 + 0x38));
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  uVar7 = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    do {
      if (((*(char *)(param_1 + 0x46 + uVar7) != '\0') && ((&DAT_18024e878)[uVar7 * 0x96] != 0)) &&
         (iVar2 = FUN_1801042d0(&DAT_18024e878 + uVar7 * 0x96), iVar2 == 0)) {
        (*(code *)puVar1)(0x180225000);
        (*extraout_x11_00)();
        if ((&DAT_18024e870)[uVar7 * 0x4b] != 0) {
          uVar3 = (*(code *)puVar1)(0x180225000);
          (*extraout_x11_01)(uVar3,1);
        }
        (&DAT_18024e870)[uVar7 * 0x4b] = 0;
      }
      uVar5 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + uVar7 * 4);
      iVar2 = FUN_1801042d0(&DAT_18024e868 + uVar5 * 0x96);
      if (iVar2 == 0) {
        lVar8 = *(longlong *)(&DAT_18024ea50 + uVar5 * 600);
        if (lVar8 != 0) {
          FUN_18012d440(lVar8);
          FUN_180222cb8(lVar8,0xb8);
        }
        lVar4 = (&DAT_18024e860)[uVar5 * 0x4b];
        *(undefined8 *)(&DAT_18024ea50 + uVar5 * 600) = 0;
        iVar2 = 0;
        lVar8 = 0;
        do {
          if ((&DAT_18024e860)[lVar8 * 0x4b] == lVar4) {
            iVar2 = (&DAT_18024e868)[lVar8 * 0x96] + iVar2;
          }
          lVar8 = lVar8 + 1;
        } while (lVar8 != 0x20);
        if (iVar2 == 0) {
          (*(code *)puVar1)(0x180225000);
          (*extraout_x11_02)();
          (*(code *)puVar1)(0x180225000);
          (*extraout_x11_03)();
        }
        (&DAT_18024e860)[uVar5 * 0x4b] = 0;
        FUN_180222cb8((&DAT_18024ea88)[uVar5 * 0x4b]);
        (&DAT_18024ea88)[uVar5 * 0x4b] = 0;
        (&DAT_18024ea90)[uVar5 * 0x4b] = 0;
        FUN_180222cb8((&DAT_18024ea98)[uVar5 * 0x4b]);
        (&DAT_18024ea98)[uVar5 * 0x4b] = 0;
        (&DAT_18024eaa0)[uVar5 * 0x4b] = 0;
        FUN_180222cb8((&DAT_18024eaa8)[uVar5 * 0x4b]);
        (&DAT_18024eaa8)[uVar5 * 0x4b] = 0;
        (&DAT_18024eab0)[uVar5 * 0x4b] = 0;
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)(param_1 + 0x70));
  }
  iVar2 = FUN_1801042d0(&DAT_18024d958);
  if ((iVar2 == 0) && (DAT_18024d950 != 0)) {
    thunk_FUN_180223a64();
    thunk_FUN_180223a8c(DAT_18024d968);
  }
  *(undefined1 *)(param_1 + 0x44) = 0;
  return;
}

