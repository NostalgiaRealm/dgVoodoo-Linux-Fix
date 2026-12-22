/*
 * FUN_1801ba160 at 1801ba160
 * undefined FUN_1801ba160(void)
 * Address ranges: 1801ba160-1801ba2ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801ba160(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  code *extraout_x11;
  code *extraout_x11_00;
  uint uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)();
  uVar8 = 0;
  if (*(uint *)(param_1 + 0x10100) == 0) {
    return;
  }
  while( true ) {
    puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x100f8) + uVar8 * 0x30);
    plVar9 = (longlong *)*puVar1;
    uVar7 = (uint)uVar8;
    if (*plVar9 == param_2) break;
    uVar8 = (ulonglong)(uVar7 + 1);
    if (*(uint *)(param_1 + 0x10100) <= uVar7 + 1) {
      return;
    }
  }
  lVar6 = *(longlong *)(param_1 + 0x60);
  lVar10 = puVar1[1];
  thunk_FUN_18021cdd8(lVar6 + 0x620);
  if ((lVar10 != 0) && (plVar9[0x1ae] == param_1 || plVar9[0x1ae] == 0)) {
    uVar8 = 0;
    if (*(uint *)(lVar6 + 0x660) != 0) {
      do {
        if (*(longlong *)(*(longlong *)(lVar6 + 0x658) + uVar8 * 8) == lVar10) {
          if ((int)uVar8 != -1) {
            (*(code *)puVar3)(0x18021e000);
            (*extraout_x11_00)(lVar10,plVar9);
          }
          break;
        }
        uVar5 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(lVar6 + 0x660));
    }
  }
  thunk_FUN_18021cdec(lVar6 + 0x620);
  iVar4 = FUN_1801fbeb8(*(undefined8 *)(param_1 + 0x60),param_2,param_1);
  if ((iVar4 == 0) && (uVar5 = *(uint *)(param_1 + 0x10100), uVar7 < uVar5)) {
    uVar7 = uVar7 + 1;
    if (uVar7 < uVar5) {
      do {
        uVar8 = (ulonglong)uVar7;
        puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x100f8) + (ulonglong)(uVar7 - 1) * 0x30);
        uVar7 = uVar7 + 1;
        puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x100f8) + uVar8 * 0x30);
        uVar11 = *puVar2;
        uVar13 = puVar2[3];
        uVar12 = puVar2[2];
        puVar1[1] = puVar2[1];
        *puVar1 = uVar11;
        puVar1[3] = uVar13;
        puVar1[2] = uVar12;
        uVar11 = puVar2[4];
        puVar1[5] = puVar2[5];
        puVar1[4] = uVar11;
        uVar5 = *(uint *)(param_1 + 0x10100);
      } while (uVar7 < uVar5);
    }
    *(uint *)(param_1 + 0x10100) = uVar5 - 1;
  }
  return;
}

