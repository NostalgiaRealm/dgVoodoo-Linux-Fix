/*
 * FUN_1003f7e0 at 1003f7e0
 * undefined FUN_1003f7e0(void)
 * Address ranges: 1003f7e0-1003fab3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f7e0(undefined4 param_1,byte param_2,ulonglong param_3)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  code *pcVar5;
  undefined *puVar6;
  int iVar7;
  char cVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  uint uVar14;
  longlong lVar15;
  undefined1 uVar16;
  longlong lVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined8 uVar18;
  uint *local_90;
  uint *local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 auStack_78 [2];
  undefined1 auStack_68 [16];
  undefined8 auStack_58 [3];
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar9 = (*extraout_w11)(param_1);
  (*pcVar5)();
  cVar8 = (*extraout_w11_00)(param_1,auStack_78);
  iVar7 = DAT_10195ad0;
  if (cVar8 != '\0') {
    (*pcVar5)();
    uVar10 = (*extraout_w11_01)(param_1);
    puVar11 = (undefined4 *)FUN_10152ed0(iVar7,uVar9);
    if (puVar11 != (undefined4 *)0x0) {
      puVar13 = auStack_78;
      if (*(char *)(iVar7 + 0x84a) == '\0') {
        puVar13 = auStack_58;
      }
      uVar18 = *puVar13;
      *(undefined8 *)(puVar11 + 0x12) = puVar13[1];
      *(undefined8 *)(puVar11 + 0x10) = uVar18;
      if (((*(int *)(iVar7 + 0x780) - 3U < 3) || (*(int *)(iVar7 + 0x780) - 7U < 2)) &&
         (iVar12 = (*(code *)PTR_FUN_101911a8)(auStack_68,auStack_78), iVar12 == 0)) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      local_90 = (uint *)(iVar7 + 0x304);
      uVar2 = 1 << (ulonglong)(uVar10 & 0x1f);
      puVar1 = (uint *)(iVar7 + 0x300);
      *local_90 = *local_90 | uVar2;
      if ((param_3 & 1) == 0) {
        uVar14 = *puVar1 & (uVar2 ^ 0xffffffff);
      }
      else {
        uVar14 = *puVar1 | uVar2;
      }
      local_8c = (uint *)(iVar7 + 0x2fc);
      *puVar1 = uVar14;
      uVar14 = *local_8c & (uVar2 ^ 0xffffffff);
      if (param_2 != 0) {
        uVar14 = *local_8c | uVar2;
      }
      *local_8c = uVar14;
      uVar18 = *(undefined8 *)(puVar11 + 0x10);
      iVar12 = iVar7 + uVar10 * 0x10;
      puVar13 = (undefined8 *)(iVar12 + 0xfc);
      *(undefined8 *)(iVar12 + 0x104) = *(undefined8 *)(puVar11 + 0x12);
      *puVar13 = uVar18;
      (*(code *)PTR_FUN_1019122c)(*puVar11,0,puVar13,2);
      if ((*(char *)(iVar7 + 0x787) == '\0') ||
         (puVar1 = (uint *)(*local_90 & *puVar1), (*local_8c & (uint)puVar1) == 0)) {
        puVar13 = (undefined8 *)0x0;
      }
      else {
        uVar10 = ((uint)puVar1 & 0xaaaaaaaa) >> 1 | ((uint)puVar1 & 0x55555555) << 1;
        uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
        lVar15 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
        local_88 = 0;
        uStack_80 = 0;
        local_90 = puVar1;
        if ((1 - ((uint)lVar15 >> 5) & 0xff) != 0) {
          bVar3 = (byte)(1 << (ulonglong)((uint)lVar15 & 7));
          lVar17 = ((lVar15 << 0x20) >> 0x23) + ZEXT48(&local_90);
          while( true ) {
            puVar6 = PTR_FUN_1019129c;
            *(byte *)lVar17 = *(byte *)lVar17 & (bVar3 ^ 0xff);
            (*(code *)puVar6)(&local_88,&local_88,iVar7 + (int)lVar15 * 0x10 + 0xfc);
            uVar10 = ((uint)local_90 & 0xaaaaaaaa) >> 1 | ((uint)local_90 & 0x55555555) << 1;
            uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
            uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
            uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
            lVar15 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
            if ((1 - ((uint)lVar15 >> 5) & 0xff) == 0) break;
            bVar3 = (byte)(1 << (ulonglong)((uint)lVar15 & 7));
            lVar17 = ((lVar15 << 0x20) >> 0x23) + ZEXT48(&local_90);
          }
        }
        puVar13 = &local_88;
      }
      (*(code *)PTR_FUN_10191180)(puVar13);
      if ((((param_3 & 1) == 0) || ((param_2 & 1) == 0)) || (!bVar4)) {
        uVar16 = 0;
      }
      else {
        uVar16 = 1;
      }
      *(undefined1 *)(puVar11 + 0x14) = uVar16;
    }
  }
  return;
}

