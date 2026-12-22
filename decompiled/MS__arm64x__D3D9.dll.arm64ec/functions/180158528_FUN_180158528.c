/*
 * FUN_180158528 at 180158528
 * undefined FUN_180158528(void)
 * Address ranges: 180158528-1801586bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180158528(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  code *extraout_x11;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar5 = param_3[0xc];
  uVar11 = param_3[1];
  uVar8 = *param_3;
  uVar17 = param_3[3];
  uVar14 = param_3[2];
  uVar2 = *(undefined4 *)(param_3 + 0xd);
  uVar12 = param_3[5];
  uVar9 = param_3[4];
  uVar18 = param_3[7];
  uVar15 = param_3[6];
  uVar13 = param_3[9];
  uVar10 = param_3[8];
  uVar19 = param_3[0xb];
  uVar16 = param_3[10];
  lVar7 = *(longlong *)(param_1 + 0xf6e0);
  lVar1 = lVar7 + 0x12c0;
  FUN_18021af30(lVar1);
  if (*(char *)(lVar7 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_18021af80(lVar1,0x78);
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar7 + 0x1300);
      puVar3[1] = 0x78;
      puVar3[2] = param_1;
      *(undefined4 *)(puVar3 + 3) = param_2;
      *(undefined8 *)((longlong)puVar3 + 0x24) = uVar11;
      *(undefined8 *)((longlong)puVar3 + 0x1c) = uVar8;
      *(undefined8 *)((longlong)puVar3 + 0x34) = uVar17;
      *(undefined8 *)((longlong)puVar3 + 0x2c) = uVar14;
      *(undefined8 *)((longlong)puVar3 + 0x44) = uVar12;
      *(undefined8 *)((longlong)puVar3 + 0x3c) = uVar9;
      *(undefined8 *)((longlong)puVar3 + 0x54) = uVar18;
      *(undefined8 *)((longlong)puVar3 + 0x4c) = uVar15;
      *(undefined8 *)((longlong)puVar3 + 100) = uVar13;
      *(undefined8 *)((longlong)puVar3 + 0x5c) = uVar10;
      *(undefined8 *)((longlong)puVar3 + 0x74) = uVar19;
      *(undefined8 *)((longlong)puVar3 + 0x6c) = uVar16;
      *(undefined8 *)((longlong)puVar3 + 0x7c) = uVar5;
      *(undefined4 *)((longlong)puVar3 + 0x84) = uVar2;
      puVar6 = (undefined8 *)((longlong)puVar3 + 0x8fU & 0xfffffffffffffff8);
      DataMemoryBarrier(2,3);
      *puVar6 = 0;
      *puVar3 = &LAB_1801586c8;
      *(undefined8 **)(lVar7 + (ulonglong)*(uint *)(lVar7 + 0x14fc) * 0x28 + 0x1390) = puVar6;
      if (*(char *)(lVar7 + 0x1501) != '\0') {
        FUN_18021b280(lVar1);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar7 + 0x1380));
        return;
      }
      goto LAB_1801586a4;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  plVar4 = *(longlong **)(lVar7 + 0x14e0);
  *plVar4 = param_1;
  *(undefined4 *)(plVar4 + 1) = param_2;
  *(undefined8 *)((longlong)plVar4 + 0x14) = uVar11;
  *(undefined8 *)((longlong)plVar4 + 0xc) = uVar8;
  *(undefined8 *)((longlong)plVar4 + 0x24) = uVar17;
  *(undefined8 *)((longlong)plVar4 + 0x1c) = uVar14;
  *(undefined8 *)((longlong)plVar4 + 0x34) = uVar12;
  *(undefined8 *)((longlong)plVar4 + 0x2c) = uVar9;
  *(undefined8 *)((longlong)plVar4 + 0x44) = uVar18;
  *(undefined8 *)((longlong)plVar4 + 0x3c) = uVar15;
  *(undefined8 *)((longlong)plVar4 + 0x54) = uVar13;
  *(undefined8 *)((longlong)plVar4 + 0x4c) = uVar10;
  *(undefined8 *)((longlong)plVar4 + 100) = uVar19;
  *(undefined8 *)((longlong)plVar4 + 0x5c) = uVar16;
  *(undefined8 *)((longlong)plVar4 + 0x6c) = uVar5;
  *(undefined4 *)((longlong)plVar4 + 0x74) = uVar2;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)();
LAB_1801586a4:
  FUN_18021b280(lVar1);
  return;
}

