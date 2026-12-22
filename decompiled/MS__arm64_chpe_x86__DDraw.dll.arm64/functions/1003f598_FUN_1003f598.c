/*
 * FUN_1003f598 at 1003f598
 * undefined FUN_1003f598(void)
 * Address ranges: 1003f598-1003f903
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1003f598(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined8 *puVar12;
  int *piVar13;
  uint extraout_w10;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 local_e0;
  uint uStack_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 auStack_60 [32];
  
  iVar6 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar6 == 0) {
    FUN_10001be0(0);
  }
  uVar15 = 0x80070057;
  if (((param_3 & 0xfffffffc) == 0) && (param_6 != 0)) {
    uVar14 = param_3 & 1;
    if (((param_3 & 1) == 0) || (uVar10 = FUN_100023f0(), uVar14 = extraout_w10, (uVar10 & 1) != 0))
    {
      iVar6 = *(int *)(param_1 + 0x11c);
      piVar13 = (int *)((int)&DAT_100cd360 + iVar6 * 0x230 + 4);
      puVar12 = &DAT_100cd368;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x11c);
      piVar13 = (int *)(&DAT_100cd358 + iVar6 * 0x46);
      puVar12 = (undefined8 *)0x100cd35c;
    }
    local_d0 = 0;
    local_d8 = 0;
    uStack_c0 = 0;
    local_c8 = 0;
    puVar9 = (undefined8 *)0x1;
    uStack_b0 = 0;
    uStack_b8 = 0;
    uStack_a0 = 0;
    uStack_a8 = 0;
    uStack_90 = 0;
    local_98 = 0;
    uStack_80 = 0;
    local_88 = 0;
    uStack_70 = 0;
    local_78 = 0;
    uStack_68 = 0;
    uStack_dc = uVar14 << 0x12 | 0x100f;
    uVar16 = 0;
    local_e0 = 0x7c;
    do {
      if (2 < uVar16) break;
      if ((*(uint *)(&DAT_100c1dc0 + uVar16 * 4) & *(uint *)(DAT_100cd0c0 + 0x947)) != 0) {
        cVar3 = *(char *)(uVar16 + 0x100c1dcc);
        iVar7 = FUN_10054828(param_1,cVar3);
        if (iVar7 != -1) {
          puVar8 = (undefined8 *)FUN_1003de18(param_1,auStack_60,iVar7);
          uVar17 = 0;
          uStack_90 = puVar8[1];
          local_98 = *puVar8;
          uStack_80 = puVar8[3];
          local_88 = puVar8[2];
          if (puVar9 != (undefined8 *)0x0) {
            uVar10 = uStack_90 >> 0x20;
            do {
              if (*(uint *)(puVar12 + iVar6 * 0x46) <= uVar17) break;
              piVar1 = (int *)(*piVar13 + uVar17 * 0x18);
              iVar7 = *piVar1;
              local_d0 = CONCAT44(local_d0._4_4_,(uint)(*piVar1 * (int)uVar10) >> 3);
              iVar2 = piVar1[1];
              local_d8 = CONCAT44(iVar7,iVar2);
              if (uVar14 == 0) {
                local_c8 = (ulonglong)local_c8._4_4_ << 0x20;
              }
              else {
                local_c8 = CONCAT44(local_c8._4_4_,piVar1[4]);
              }
              uVar11 = 0x1000c37c;
              if (cVar3 != '\b') {
                uVar11 = 0x1000e27c;
              }
              local_78 = CONCAT44(local_78._4_4_,uVar11);
              if ((iVar7 == 0x140) && (iVar2 == 200 && cVar3 == '\b')) {
                bVar5 = true;
LAB_1003f7dc:
                bVar4 = true;
              }
              else {
                bVar5 = false;
                if ((iVar7 == 0x140) && (((iVar2 == 200 || (iVar2 == 0xf0)) && (cVar3 == '\b'))))
                goto LAB_1003f7dc;
                bVar4 = false;
              }
              puVar8 = (undefined8 *)FUN_1003e150(puVar8,&local_e0,param_4);
              if (((uint)puVar8 & 1) != 0) {
                if (((*(uint *)(param_1 + 0x104) >> 6 & 1) != 0) && (bVar4)) {
                  local_78 = CONCAT44(local_78._4_4_,uVar11) | 0x200000;
                  puVar9 = (undefined8 *)FUN_10059c38(puVar8,param_2,&local_e0,param_6,param_5);
                  uVar10 = uStack_90 >> 0x20;
                  uVar11 = (uint)local_78 & 0xffdfffff;
                  local_78 = local_78 & 0xffffffffffdfffff;
                  puVar8 = puVar9;
                }
                if (puVar9 != (undefined8 *)0x0) {
                  if (((param_3 & 2) != 0) && (bVar5)) {
                    local_78 = CONCAT44(local_78._4_4_,uVar11) | 0x40000000;
                    puVar9 = (undefined8 *)FUN_10059c38(puVar8,param_2,&local_e0,param_6,param_5);
                    uVar10 = uStack_90 >> 0x20;
                    local_78 = local_78 & 0xffffffffbfffffff;
                    puVar8 = puVar9;
                  }
                  if (((puVar9 != (undefined8 *)0x0) && (!bVar4)) && (!bVar5)) {
                    puVar9 = (undefined8 *)FUN_10059c38(puVar8,param_2,&local_e0,param_6,param_5);
                    uVar10 = uStack_90 >> 0x20;
                    puVar8 = puVar9;
                  }
                }
              }
              uVar17 = uVar17 + 1;
            } while (puVar9 != (undefined8 *)0x0);
          }
        }
      }
      uVar16 = uVar16 + 1;
    } while (puVar9 != (undefined8 *)0x0);
    uVar15 = 0;
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar15;
}

