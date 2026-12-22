/*
 * FUN_1800554e0 at 1800554e0
 * undefined __fastcall FUN_1800554e0(longlong param_1, int param_2, int param_3, ulonglong param_4)
 * Address ranges: 1800554e0-18005568c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800554e0(longlong param_1,int param_2,int param_3,ulonglong param_4)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  
  uVar10 = 0;
  uVar9 = *(uint *)(param_1 + 0x68);
  if (uVar9 != 0) {
    lVar5 = *(longlong *)(param_1 + 0x60);
    uVar12 = uVar9;
    do {
      uVar8 = uVar12 + uVar10 >> 1;
      uVar7 = (ulonglong)uVar8;
      uVar11 = *(ulonglong *)(lVar5 + uVar7 * 0x48);
      if (uVar11 <= param_4) {
        if (param_4 <= uVar11) break;
        uVar10 = uVar8 + 1;
        uVar7 = (ulonglong)uVar10;
        uVar8 = uVar12;
      }
      uVar12 = uVar8;
    } while (uVar12 != uVar10);
    if ((((uint)uVar7 != uVar9) && (*(ulonglong *)(lVar5 + uVar7 * 0x48) == param_4)) &&
       (puVar1 = (ulonglong *)(lVar5 + 0x10 + uVar7 * 0x48), puVar1 != (ulonglong *)0x0)) {
      uVar9 = *(uint *)(param_1 + 0x40);
      uVar10 = param_2 + -1 + uVar9 & -uVar9;
      uVar12 = param_3 - (int)param_4;
      uVar11 = (ulonglong)(uVar12 + uVar10) / (ulonglong)uVar9;
      FUN_180059634(uVar11,*(longlong *)(lVar5 + 0x28 + uVar7 * 0x48),
                    *(longlong *)(lVar5 + 0x30 + uVar7 * 0x48),uVar12 / uVar9,(uint)uVar11);
      piVar4 = (int *)(lVar5 + 0x40 + uVar7 * 0x48);
      *piVar4 = *piVar4 - uVar10 / *(uint *)(param_1 + 0x40);
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) - uVar10;
      if (((*(int *)(lVar5 + 0x40 + uVar7 * 0x48) == 0) &&
          ((ulonglong)*(uint *)(param_1 + 0x44) < *(ulonglong *)(lVar5 + 0x20 + uVar7 * 0x48))) &&
         (*(int *)(param_1 + 0x48) == 0)) {
        FUN_18005543c(param_1,puVar1);
        uVar9 = *(uint *)(param_1 + 0x68);
        uVar10 = 0;
        if (uVar9 != 0) {
          do {
            uVar12 = uVar9 + uVar10 >> 1;
            uVar7 = (ulonglong)uVar12;
            uVar11 = *(ulonglong *)(*(longlong *)(param_1 + 0x60) + uVar7 * 0x48);
            if (uVar11 <= param_4) {
              if (param_4 <= uVar11) break;
              uVar10 = uVar12 + 1;
              uVar7 = (ulonglong)uVar10;
              uVar12 = uVar9;
            }
            uVar9 = uVar12;
          } while (uVar9 != uVar10);
          uVar9 = (uint)uVar7;
          if ((uVar9 != *(uint *)(param_1 + 0x68)) &&
             (*(ulonglong *)(*(longlong *)(param_1 + 0x60) + uVar7 * 0x48) == param_4)) {
            while( true ) {
              uVar10 = uVar9 + 1;
              uVar11 = (ulonglong)uVar10;
              if (*(uint *)(param_1 + 0x68) <= uVar10) break;
              lVar5 = *(longlong *)(param_1 + 0x60);
              uVar7 = (ulonglong)uVar9;
              puVar2 = (undefined8 *)(lVar5 + uVar11 * 0x48);
              uVar6 = puVar2[1];
              puVar3 = (undefined8 *)(lVar5 + uVar7 * 0x48);
              *puVar3 = *puVar2;
              puVar3[1] = uVar6;
              puVar2 = (undefined8 *)(lVar5 + 0x10 + uVar11 * 0x48);
              uVar6 = puVar2[1];
              puVar3 = (undefined8 *)(lVar5 + 0x10 + uVar7 * 0x48);
              *puVar3 = *puVar2;
              puVar3[1] = uVar6;
              puVar2 = (undefined8 *)(lVar5 + 0x20 + uVar11 * 0x48);
              uVar6 = puVar2[1];
              puVar3 = (undefined8 *)(lVar5 + 0x20 + uVar7 * 0x48);
              *puVar3 = *puVar2;
              puVar3[1] = uVar6;
              puVar2 = (undefined8 *)(lVar5 + 0x30 + uVar11 * 0x48);
              uVar6 = puVar2[1];
              puVar3 = (undefined8 *)(lVar5 + 0x30 + uVar7 * 0x48);
              *puVar3 = *puVar2;
              puVar3[1] = uVar6;
              *(undefined8 *)(lVar5 + 0x40 + uVar7 * 0x48) =
                   *(undefined8 *)(lVar5 + 0x40 + uVar11 * 0x48);
              uVar9 = uVar10;
            }
            *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
          }
        }
      }
    }
  }
  return;
}

