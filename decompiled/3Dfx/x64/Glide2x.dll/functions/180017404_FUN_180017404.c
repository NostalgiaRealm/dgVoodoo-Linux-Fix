/*
 * FUN_180017404 at 180017404
 * undefined8 __fastcall FUN_180017404(longlong param_1, uint param_2, uint param_3, uint param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13)
 * Address ranges: 180017404-1800176c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180017404(longlong param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,
             int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,int param_13
             )

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  int iVar34;
  uint uVar35;
  longlong lVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  uint uVar39;
  longlong lVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined8 uStack_160;
  
  uVar38 = 0;
  uVar37 = 0;
  if (*(char *)(param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    UNLOCK();
    lVar40 = *(longlong *)(param_1 + 0xa0);
    if ((((lVar40 != 0) && (param_2 != 0xffffffff)) && (param_2 < *(uint *)(param_1 + 0xa8))) &&
       (lVar36 = (ulonglong)param_2 * 0xd0, uVar38 = uVar37,
       *(int *)(lVar36 + 0x4c + lVar40) < *(int *)(*(longlong *)(param_1 + 0x30) + 0x833))) {
      piVar1 = (int *)(lVar36 + 0x20 + lVar40);
      puVar2 = (undefined4 *)(lVar36 + 0x40 + lVar40);
      uVar15 = *puVar2;
      uVar16 = puVar2[3];
      uVar39 = *(uint *)(lVar36 + 8 + lVar40);
      if (param_3 != 0xffffffff) {
        uVar39 = param_3;
      }
      piVar3 = (int *)(lVar36 + 0x10 + lVar40);
      iVar17 = piVar3[1];
      uVar32 = *(undefined8 *)(piVar3 + 2);
      piVar4 = (int *)(lVar36 + 0x30 + lVar40);
      uVar33 = *(undefined8 *)(piVar4 + 2);
      uVar37 = *(undefined8 *)(lVar36 + lVar40);
      puVar5 = (undefined4 *)(lVar36 + 0x50 + lVar40);
      uVar41 = *puVar5;
      uVar42 = puVar5[1];
      uVar43 = puVar5[2];
      uVar44 = puVar5[3];
      puVar6 = (undefined8 *)(lVar36 + 0x60 + lVar40);
      uVar18 = *puVar6;
      uVar19 = puVar6[1];
      puVar6 = (undefined8 *)(lVar36 + 0x70 + lVar40);
      uVar20 = *puVar6;
      uVar21 = puVar6[1];
      puVar6 = (undefined8 *)(lVar36 + 0x80 + lVar40);
      uVar22 = *puVar6;
      uVar23 = puVar6[1];
      puVar6 = (undefined8 *)(lVar36 + 0x90 + lVar40);
      uVar24 = *puVar6;
      uVar25 = puVar6[1];
      puVar6 = (undefined8 *)(lVar36 + 0xa0 + lVar40);
      uVar26 = *puVar6;
      uVar27 = puVar6[1];
      puVar6 = (undefined8 *)(lVar36 + 0xb0 + lVar40);
      uVar28 = *puVar6;
      uVar29 = puVar6[1];
      puVar6 = (undefined8 *)(lVar36 + 0xc0 + lVar40);
      uVar30 = *puVar6;
      uVar31 = puVar6[1];
      uStack_160._4_4_ = (uint)((ulonglong)((undefined8 *)(lVar36 + lVar40))[1] >> 0x20);
      if (param_4 != 0xffffffff) {
        uStack_160._4_4_ = param_4;
      }
      iVar7 = *piVar1;
      if (param_5 != -1) {
        iVar7 = param_5;
      }
      iVar8 = piVar1[1];
      if (param_6 != -1) {
        iVar8 = param_6;
      }
      iVar9 = puVar2[1];
      if (param_7 != -1) {
        iVar9 = param_7;
      }
      iVar10 = puVar2[2];
      if (param_8 != -1) {
        iVar10 = param_8;
      }
      iVar11 = *piVar3;
      if (param_9 != -1) {
        iVar11 = param_9;
      }
      uStack_160 = CONCAT44(uStack_160._4_4_,uVar39);
      iVar12 = *piVar4;
      if (param_10 != -1) {
        iVar12 = param_10;
      }
      iVar13 = piVar4[1];
      if (param_11 != -1) {
        iVar13 = param_11;
      }
      iVar14 = piVar1[3];
      if (param_12 != -1) {
        iVar14 = param_12;
      }
      iVar34 = piVar1[2];
      if (param_13 != -1) {
        iVar34 = param_13;
      }
      uVar35 = FUN_180017188(iVar10,iVar11);
      if ((uVar35 >> 0x10 == uVar39) && ((uVar35 & 0xffff) == uStack_160._4_4_)) {
        uVar38 = 1;
        *(undefined8 *)(lVar36 + lVar40) = uVar37;
        ((undefined8 *)(lVar36 + lVar40))[1] = uStack_160;
        puVar6 = (undefined8 *)(lVar36 + 0x10 + lVar40);
        *puVar6 = CONCAT44(iVar17,iVar11);
        puVar6[1] = uVar32;
        puVar6 = (undefined8 *)(lVar36 + 0x20 + lVar40);
        *puVar6 = CONCAT44(iVar8,iVar7);
        puVar6[1] = CONCAT44(iVar14,iVar34);
        puVar6 = (undefined8 *)(lVar36 + 0x30 + lVar40);
        *puVar6 = CONCAT44(iVar13,iVar12);
        puVar6[1] = uVar33;
        puVar6 = (undefined8 *)(lVar36 + 0x40 + lVar40);
        *puVar6 = CONCAT44(iVar9,uVar15);
        puVar6[1] = CONCAT44(uVar16,iVar10);
        puVar2 = (undefined4 *)(lVar36 + 0x50 + lVar40);
        *puVar2 = uVar41;
        puVar2[1] = uVar42;
        puVar2[2] = uVar43;
        puVar2[3] = uVar44;
        puVar6 = (undefined8 *)(lVar36 + 0x60 + lVar40);
        *puVar6 = uVar18;
        puVar6[1] = uVar19;
        puVar6 = (undefined8 *)(lVar36 + 0x70 + lVar40);
        *puVar6 = uVar20;
        puVar6[1] = uVar21;
        puVar6 = (undefined8 *)(lVar36 + 0x80 + lVar40);
        *puVar6 = uVar22;
        puVar6[1] = uVar23;
        puVar6 = (undefined8 *)(lVar36 + 0x90 + lVar40);
        *puVar6 = uVar24;
        puVar6[1] = uVar25;
        puVar6 = (undefined8 *)(lVar36 + 0xa0 + lVar40);
        *puVar6 = uVar26;
        puVar6[1] = uVar27;
        puVar6 = (undefined8 *)(lVar36 + 0xb0 + lVar40);
        *puVar6 = uVar28;
        puVar6[1] = uVar29;
        puVar6 = (undefined8 *)(lVar36 + 0xc0 + lVar40);
        *puVar6 = uVar30;
        puVar6[1] = uVar31;
      }
    }
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    UNLOCK();
  }
  return uVar38;
}

