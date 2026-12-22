/*
 * FUN_1801d9de0 at 1801d9de0
 * undefined FUN_1801d9de0(void)
 * Address ranges: 1801d9de0-1801d9ee7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801d9de0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  code *extraout_x11;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 uVar12;
  
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  lVar11 = *(longlong *)(param_1 + 0x180);
  uVar10 = 0;
  if (*(int *)(lVar11 + 0xe38) != 0) {
    do {
      lVar8 = *(longlong *)(*(longlong *)(lVar11 + 0xe30) + uVar10 * 8);
      lVar2 = 0;
      if (lVar8 != 0) {
        lVar2 = lVar8 + -8;
      }
      if (lVar2 != param_1 + -8) {
        plVar3 = (longlong *)&DAT_00000188;
        if (lVar8 != 0) {
          plVar3 = (longlong *)(lVar8 + 0x180);
        }
        uVar5 = *(uint *)(*plVar3 + 0xe38);
        if (1 < uVar5) {
          lVar4 = 8;
          if (lVar8 != 0) {
            lVar4 = lVar8;
          }
          lVar8 = 0;
          if (lVar2 != 0) {
            lVar8 = lVar4;
          }
          uVar9 = 0;
          do {
            if (*(longlong *)(*(longlong *)(*plVar3 + 0xe30) + uVar9 * 8) == lVar8) {
              uVar12 = 0;
              if ((int)uVar9 != -1) goto LAB_1801d9e94;
              break;
            }
            uVar1 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar1;
          } while (uVar1 < uVar5);
        }
        uVar12 = 1;
LAB_1801d9e94:
        (*(code *)puVar6)(0x18021e000);
        uVar7 = (*extraout_x11)();
        thunk_FUN_18021d468(uVar7,0x400,0x44454745,uVar12);
      }
      uVar5 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)(lVar11 + 0xe38));
  }
  return;
}

