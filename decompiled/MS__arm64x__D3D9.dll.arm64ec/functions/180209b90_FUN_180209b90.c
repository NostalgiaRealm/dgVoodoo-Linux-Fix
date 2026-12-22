/*
 * FUN_180209b90 at 180209b90
 * undefined FUN_180209b90(void)
 * Address ranges: 180209b90-180209d4f;180209d60-180209e17;180209e28-180209e7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_180209b90(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_80 [8];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  puVar9 = (undefined8 *)FUN_18021c090(0x48);
  if (puVar9 != (undefined8 *)0x0) {
    *puVar9 = &PTR_FUN_180232870;
    puVar9[1] = 0;
    *(undefined4 *)(puVar9 + 2) = 0;
    puVar9[5] = 0x400000000;
    puVar9[3] = 0;
    puVar9[4] = 0;
    *(undefined4 *)(puVar9 + 6) = 0;
    *(undefined4 *)((longlong)puVar9 + 0x34) = param_4;
    *(undefined4 *)(puVar9 + 7) = 0;
    puVar9[8] = 0;
    lVar10 = thunk_FUN_18021d0a8(0,0,0,0);
    puVar9[8] = lVar10;
    if (lVar10 != 0) {
      *(undefined4 *)((longlong)puVar9 + 0x2c) = param_3;
      *(undefined4 *)(puVar9 + 6) = param_5;
      puVar9[1] = param_1;
      *(undefined4 *)(puVar9 + 2) = param_2;
      puVar6 = __hybrid_os_arm64x_dispatch_icall;
      uVar11 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      uVar7 = (*extraout_x11)(uVar11,param_3);
      local_78 = *(undefined4 *)((longlong)puVar9 + 0x2c);
      local_70 = *(undefined4 *)(puVar9 + 6);
      uStack_74 = *(undefined4 *)((longlong)puVar9 + 0x34);
      *(undefined4 *)(puVar9 + 7) = uVar7;
      uStack_58 = 0;
      local_60 = 0;
      uStack_48 = 0;
      local_50 = 0;
      uStack_6c = 0;
      uStack_38 = 0;
      local_40 = 0;
      uVar11 = (*(code *)puVar6)(0x18021e000);
      iVar8 = (*extraout_x11_00)(uVar11,&local_78,&DAT_1802326c8,&local_50);
      if (-1 < iVar8) {
        uVar11 = (*(code *)puVar6)(0x18021e000);
        puVar12 = (undefined8 *)(*extraout_x11_01)(uVar11,auStack_80);
        local_60 = *puVar12;
        uVar11 = (*(code *)puVar6)(0x18021e000);
        puVar12 = (undefined8 *)(*extraout_x11_02)(uVar11,auStack_80);
        uStack_58 = *puVar12;
        iVar8 = *(int *)(puVar9 + 4);
        iVar2 = *(int *)((longlong)puVar9 + 0x24);
        if (iVar8 == 0) {
          if (iVar8 != iVar2) {
            uVar3 = *(uint *)(puVar9 + 4);
            goto LAB_180209da8;
          }
          uVar3 = iVar2 << 1;
          if (iVar2 == 0) {
            uVar3 = 0x10;
          }
          lVar10 = CONCAT44(0,uVar3) * 0x30;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = CONCAT44(0,uVar3);
          if (SUB168(auVar5 * ZEXT816(0x30),8) != 0) {
            lVar10 = -1;
          }
          lVar10 = FUN_18021c090(lVar10);
          if (lVar10 != 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(lVar10,puVar9[3],
                                (ulonglong)*(uint *)((longlong)puVar9 + 0x24) * 0x30);
          }
        }
        else {
          if (iVar8 != iVar2) {
            uVar3 = *(int *)(puVar9 + 5) + 1;
            uVar13 = (ulonglong)*(uint *)(puVar9 + 4);
            while (uVar3 < (uint)uVar13) {
              uVar14 = (ulonglong)((uint)uVar13 - 1);
              puVar12 = (undefined8 *)(puVar9[3] + uVar13 * 0x30);
              puVar1 = (undefined8 *)(puVar9[3] + uVar14 * 0x30);
              uVar11 = *puVar1;
              uVar16 = puVar1[3];
              uVar15 = puVar1[2];
              puVar12[1] = puVar1[1];
              *puVar12 = uVar11;
              puVar12[3] = uVar16;
              puVar12[2] = uVar15;
              uVar11 = puVar1[4];
              puVar12[5] = puVar1[5];
              puVar12[4] = uVar11;
              uVar13 = uVar14;
            }
LAB_180209da8:
            puVar12 = (undefined8 *)(puVar9[3] + (ulonglong)uVar3 * 0x30);
            puVar12[1] = uStack_58;
            *puVar12 = local_60;
            puVar12[3] = uStack_48;
            puVar12[2] = local_50;
            puVar12[5] = uStack_38;
            puVar12[4] = local_40;
            *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
            return puVar9;
          }
          uVar3 = iVar2 << 1;
          if (iVar2 == 0) {
            uVar3 = 0x10;
          }
          lVar10 = CONCAT44(0,uVar3) * 0x30;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = CONCAT44(0,uVar3);
          if (SUB168(auVar4 * ZEXT816(0x30),8) != 0) {
            lVar10 = -1;
          }
          lVar10 = FUN_18021c090(lVar10);
          if (lVar10 != 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(lVar10,puVar9[3],
                                (ulonglong)*(uint *)((longlong)puVar9 + 0x24) * 0x30);
          }
        }
        (*(code *)puVar6)(0x18021e000);
        (*extraout_x11_03)();
      }
      thunk_FUN_18021cf04(puVar9[8]);
      puVar9[8] = 0;
    }
    FUN_180147110(puVar9);
  }
  return (undefined8 *)0x0;
}

