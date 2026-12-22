/*
 * FUN_180040980 at 180040980
 * undefined __fastcall FUN_180040980(longlong param_1)
 * Address ranges: 180040980-180040b74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180040980(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  
  if (*(int *)(param_1 + 0x28) == 1) {
    uVar11 = 0;
    if (*(int *)(param_1 + 0x40) != 0) {
      lVar12 = (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00 + *(longlong *)(param_1 + 0x10);
      piVar1 = (int *)(lVar12 + 0x1bc0);
      do {
        lVar2 = *(longlong *)(param_1 + 0x10);
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x38) + (ulonglong)uVar11 * 0x10);
        FUN_1800f8b10(piVar1);
        if (*(char *)(lVar12 + 0x1e00) == '\0') {
LAB_180040a75:
          plVar4 = *(longlong **)(lVar12 + 0x1de0);
          *plVar4 = lVar2;
          plVar4[1] = lVar3;
          FUN_180040b78(plVar4);
LAB_180040a8c:
          FUN_1800f8c60(piVar1);
        }
        else {
          puVar5 = (undefined8 *)FUN_1800f8b30((longlong)piVar1,0x10);
          if (puVar5 == (undefined8 *)0x0) {
            FUN_1800f8c60(piVar1);
            Sleep(100);
            FUN_1800f8b10(piVar1);
            goto LAB_180040a75;
          }
          LOCK();
          *(int *)(lVar12 + 0x1c00) = *(int *)(lVar12 + 0x1c00) + 1;
          UNLOCK();
          puVar5[1] = 0x10;
          puVar5[2] = lVar2;
          puVar9 = (undefined8 *)((longlong)puVar5 + 0x27U & 0xfffffffffffffff8);
          puVar5[3] = lVar3;
          *puVar9 = 0;
          *puVar5 = FUN_180040b78;
          *(undefined8 **)(lVar12 + 0x1c90 + (ulonglong)*(uint *)(lVar12 + 0x1dfc) * 0x28) = puVar9;
          if (*(char *)(lVar12 + 0x1e01) == '\0') goto LAB_180040a8c;
          FUN_1800f8c60(piVar1);
          SetEvent(*(HANDLE *)(lVar12 + 0x1c80));
        }
        lVar2 = *(longlong *)(param_1 + 8);
        uVar8 = 0;
        if (*(char *)(param_1 + 0x31) == '\0') {
          uVar7 = *(uint *)(lVar2 + 0x1b0);
          if (uVar7 != 0) {
            do {
              iVar6 = (int)uVar8;
              if (*(longlong *)(*(longlong *)(lVar2 + 0x1a8) + uVar8 * 8) == param_1) {
                if (iVar6 != -1) {
                  uVar10 = iVar6 + 1;
                  if (uVar10 < uVar7) {
                    do {
                      uVar8 = (ulonglong)uVar10;
                      uVar7 = uVar10 - 1;
                      uVar10 = uVar10 + 1;
                      *(undefined8 *)(*(longlong *)(lVar2 + 0x1a8) + (ulonglong)uVar7 * 8) =
                           *(undefined8 *)(*(longlong *)(lVar2 + 0x1a8) + uVar8 * 8);
                    } while (uVar10 < *(uint *)(lVar2 + 0x1b0));
                  }
                  *(int *)(lVar2 + 0x1b0) = *(int *)(lVar2 + 0x1b0) + -1;
                }
                break;
              }
              uVar8 = (ulonglong)(iVar6 + 1U);
            } while (iVar6 + 1U < uVar7);
          }
        }
        else {
          uVar7 = *(uint *)(lVar2 + 0x1c0);
          if (uVar7 != 0) {
            do {
              iVar6 = (int)uVar8;
              if (*(longlong *)(*(longlong *)(lVar2 + 0x1b8) + uVar8 * 8) == param_1) {
                if (iVar6 != -1) {
                  uVar10 = iVar6 + 1;
                  if (uVar10 < uVar7) {
                    do {
                      uVar8 = (ulonglong)uVar10;
                      uVar7 = uVar10 - 1;
                      uVar10 = uVar10 + 1;
                      *(undefined8 *)(*(longlong *)(lVar2 + 0x1b8) + (ulonglong)uVar7 * 8) =
                           *(undefined8 *)(*(longlong *)(lVar2 + 0x1b8) + uVar8 * 8);
                    } while (uVar10 < *(uint *)(lVar2 + 0x1c0));
                  }
                  *(int *)(lVar2 + 0x1c0) = *(int *)(lVar2 + 0x1c0) + -1;
                }
                break;
              }
              uVar8 = (ulonglong)(iVar6 + 1U);
            } while (iVar6 + 1U < uVar7);
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(param_1 + 0x40));
    }
  }
  else {
    FUN_1800403b0(param_1);
  }
  return;
}

