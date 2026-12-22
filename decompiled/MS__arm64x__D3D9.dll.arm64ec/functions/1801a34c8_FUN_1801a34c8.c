/*
 * FUN_1801a34c8 at 1801a34c8
 * undefined FUN_1801a34c8(void)
 * Address ranges: 1801a34c8-1801a378f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1801a34c8(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,longlong param_6,longlong param_7,longlong *param_8)

{
  undefined *puVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  longlong lVar7;
  float fVar8;
  float fVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  if (*(int *)(param_6 + 8) == 0) {
    lVar7 = 0;
    if (param_6 != 0) {
      lVar7 = param_6 + -0x100;
    }
  }
  else if (param_6 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = param_6 + -0x100;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  cVar2 = (*extraout_x11)();
  if (cVar2 != '\0') {
    (*(code *)puVar1)(0x18021e000);
    cVar2 = (*extraout_x11_00)(lVar7);
    if (cVar2 != '\0') {
      (*(code *)puVar1)(0x18021e000);
      fVar8 = (float)(*extraout_x11_01)();
      (*(code *)puVar1)(0x18021e000);
      fVar9 = (float)(*extraout_x11_02)(lVar7);
      if (fVar8 <= fVar9) {
        (*(code *)puVar1)(0x18021e000);
        fVar8 = (float)(*extraout_x11_03)();
        (*(code *)puVar1)(0x18021e000);
        fVar9 = (float)(*extraout_x11_04)(lVar7);
        if (fVar8 <= fVar9) goto LAB_1801a361c;
      }
      FUN_1801af148(lVar7);
    }
  }
LAB_1801a361c:
  lVar6 = *(longlong *)(param_1 + 0x1cf68);
  lVar11 = param_8[1];
  lVar10 = *param_8;
  lVar14 = param_8[3];
  lVar12 = param_8[2];
  lVar7 = lVar6 + 0x12c0;
  lVar15 = param_8[5];
  lVar13 = param_8[4];
  FUN_18021af30(lVar7);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_18021af80(lVar7,0x58);
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar6 + 0x1300);
      puVar3[1] = 0x58;
      puVar3[2] = param_1;
      *(undefined4 *)(puVar3 + 3) = param_2;
      *(undefined4 *)((longlong)puVar3 + 0x1c) = param_3;
      *(undefined4 *)(puVar3 + 4) = param_4;
      *(undefined4 *)((longlong)puVar3 + 0x24) = param_5;
      puVar3[5] = param_6;
      puVar3[6] = param_7;
      puVar3[8] = lVar11;
      puVar3[7] = lVar10;
      puVar3[10] = lVar14;
      puVar3[9] = lVar12;
      puVar3[0xc] = lVar15;
      puVar3[0xb] = lVar13;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x6fU & 0xfffffffffffffff8);
      DataMemoryBarrier(2,3);
      *puVar5 = 0;
      *puVar3 = &LAB_1801a3798;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        FUN_18021b280(lVar7);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar6 + 0x1380));
        return 1;
      }
      goto LAB_1801a3768;
    }
    FUN_18021b280(lVar7);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar7);
  }
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  *(undefined4 *)(plVar4 + 1) = param_2;
  *(undefined4 *)((longlong)plVar4 + 0xc) = param_3;
  *(undefined4 *)(plVar4 + 2) = param_4;
  *(undefined4 *)((longlong)plVar4 + 0x14) = param_5;
  plVar4[3] = param_6;
  plVar4[4] = param_7;
  plVar4[6] = lVar11;
  plVar4[5] = lVar10;
  plVar4[8] = lVar14;
  plVar4[7] = lVar12;
  plVar4[10] = lVar15;
  plVar4[9] = lVar13;
  (*(code *)puVar1)(0x18021e000);
  (*extraout_x11_05)();
LAB_1801a3768:
  FUN_18021b280(lVar7);
  return 1;
}

