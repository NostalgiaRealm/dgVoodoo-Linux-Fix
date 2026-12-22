/*
 * FUN_180058920 at 180058920
 * undefined8 __fastcall FUN_180058920(longlong param_1, ulonglong param_2, int * param_3)
 * Address ranges: 180058920-180058acf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180058920(longlong param_1,ulonglong param_2,int *param_3)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  LPVOID pvVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  longlong *plVar15;
  
  lVar2 = *(longlong *)(param_1 + 8);
  lVar14 = (param_2 & 0xffffffff) * 0x1b00;
  plVar15 = (longlong *)(lVar2 + 0x22d0 + lVar14);
  uVar8 = FUN_180041be8(param_1,param_3);
  uVar1 = *(uint *)(lVar14 + 0x22dc + lVar2);
  uVar12 = 0;
  uVar10 = 0;
  if (uVar1 != 0) {
    uVar13 = uVar1;
    do {
      uVar10 = uVar13 + uVar12 >> 1;
      uVar3 = *(ulonglong *)(*plVar15 + (ulonglong)uVar10 * 0x158);
      uVar6 = uVar10;
      if (uVar3 <= uVar8) {
        if (uVar8 <= uVar3) break;
        uVar12 = uVar10 + 1;
        uVar6 = uVar13;
        uVar10 = uVar12;
      }
      uVar13 = uVar6;
    } while (uVar13 != uVar12);
  }
  if (uVar10 != uVar1) {
    lVar4 = *plVar15;
    lVar11 = (ulonglong)uVar10 * 0x158;
    if (*(ulonglong *)(lVar11 + lVar4) == uVar8) {
      if ((((*param_3 != *(int *)(lVar11 + 8 + lVar4)) ||
           (param_3[1] != *(int *)(lVar11 + 0xc + lVar4))) ||
          (iVar7 = FUN_18005f9cc((byte *)(param_3 + 2),(byte *)(lVar4 + 0x10 + lVar11),0x28),
          iVar7 != 0)) ||
         (((iVar7 = FUN_18005f9cc((byte *)(param_3 + 0xc),(byte *)(lVar4 + 0x38 + lVar11),0x28),
           iVar7 != 0 ||
           (iVar7 = FUN_18005f9cc((byte *)(param_3 + 0x16),(byte *)(lVar4 + 0x60 + lVar11),0x28),
           iVar7 != 0)) ||
          (iVar7 = FUN_18005f9cc((byte *)(param_3 + 0x20),(byte *)(lVar4 + 0x88 + lVar11),0x28),
          iVar7 != 0)))) {
        pvVar5 = *(LPVOID *)(lVar11 + 0x150 + lVar4);
        FUN_180042a88(*(longlong **)(lVar14 + 0x22e0 + lVar2),(longlong)pvVar5);
        FUN_18005f508(pvVar5);
        *(ulonglong *)(lVar11 + *plVar15) = uVar8;
        FUN_180060130((undefined8 *)(*plVar15 + 8 + lVar11),(undefined8 *)param_3,0x148);
        puVar9 = (undefined8 *)FUN_18005f4e4(0x148);
        if (puVar9 != (undefined8 *)0x0) {
          FUN_180060130(puVar9,(undefined8 *)param_3,0x148);
        }
        *(undefined8 **)(lVar11 + 0x150 + *plVar15) = puVar9;
      }
      goto LAB_180058aad;
    }
  }
  FUN_18000d738(plVar15,uVar10,uVar8,(undefined8 *)param_3);
LAB_180058aad:
  return *(undefined8 *)((ulonglong)uVar10 * 0x158 + 0x150 + *plVar15);
}

