/*
 * FUN_1800c1cd8 at 1800c1cd8
 * undefined FUN_1800c1cd8(void)
 * Address ranges: 1800c1cd8-1800c1ddb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c1cd8(longlong param_1)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 uVar12;
  
  lVar11 = *(longlong *)(param_1 + 0x180);
  uVar10 = 0;
  if (*(int *)(lVar11 + 0xe38) != 0) {
    do {
      plVar8 = *(longlong **)(*(longlong *)(lVar11 + 0xe30) + uVar10 * 8);
      plVar5 = (longlong *)0x0;
      if (plVar8 != (longlong *)0x0) {
        plVar5 = plVar8 + -1;
      }
      if (plVar5 != (longlong *)(param_1 + -8)) {
        plVar2 = (longlong *)&DAT_00000188;
        if (plVar8 != (longlong *)0x0) {
          plVar2 = plVar8 + 0x30;
        }
        uVar6 = *(uint *)(*plVar2 + 0xe38);
        if (1 < uVar6) {
          plVar3 = (longlong *)&DAT_00000008;
          if (plVar8 != (longlong *)0x0) {
            plVar3 = plVar8;
          }
          plVar4 = (longlong *)0x0;
          if (plVar5 != (longlong *)0x0) {
            plVar4 = plVar3;
          }
          uVar9 = 0;
          do {
            if (*(longlong **)(*(longlong *)(*plVar2 + 0xe30) + uVar9 * 8) == plVar4) {
              uVar12 = 0;
              if ((int)uVar9 != -1) goto LAB_1800c1d8c;
              break;
            }
            uVar1 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar1;
          } while (uVar1 < uVar6);
        }
        uVar12 = 1;
LAB_1800c1d8c:
        plVar5 = (longlong *)&DAT_00000008;
        if (plVar8 != (longlong *)0x0) {
          plVar5 = plVar8;
        }
        uVar7 = (**(code **)(*plVar5 + 0x28))();
        (*__imp_USER32_dll_PostMessageW)(uVar7,0x400,0x44454745,uVar12);
      }
      uVar6 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)(lVar11 + 0xe38));
  }
  return;
}

