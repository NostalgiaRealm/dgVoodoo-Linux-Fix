/*
 * FUN_180157e18 at 180157e18
 * undefined FUN_180157e18(void)
 * Address ranges: 180157e18-180157f67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180157e18(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  code *extraout_x11;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar8 = param_3[1];
  uVar6 = *param_3;
  uVar12 = param_3[3];
  uVar10 = param_3[2];
  lVar5 = *(longlong *)(param_1 + 0xf6e0);
  uVar9 = param_3[5];
  uVar7 = param_3[4];
  uVar13 = param_3[7];
  uVar11 = param_3[6];
  lVar1 = lVar5 + 0x12c0;
  FUN_18021af30(lVar1);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_18021af80(lVar1,0x50);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar5 + 0x1300);
      puVar2[1] = 0x50;
      puVar2[2] = param_1;
      *(undefined4 *)(puVar2 + 3) = param_2;
      *(undefined8 *)((longlong)puVar2 + 0x24) = uVar8;
      *(undefined8 *)((longlong)puVar2 + 0x1c) = uVar6;
      *(undefined8 *)((longlong)puVar2 + 0x34) = uVar12;
      *(undefined8 *)((longlong)puVar2 + 0x2c) = uVar10;
      *(undefined8 *)((longlong)puVar2 + 0x44) = uVar9;
      *(undefined8 *)((longlong)puVar2 + 0x3c) = uVar7;
      *(undefined8 *)((longlong)puVar2 + 0x54) = uVar13;
      *(undefined8 *)((longlong)puVar2 + 0x4c) = uVar11;
      puVar4 = (undefined8 *)((longlong)puVar2 + 99U & 0xfffffffffffffff8);
      DataMemoryBarrier(2,3);
      *puVar4 = 0;
      *puVar2 = &LAB_180157f70;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        FUN_18021b280(lVar1);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_180157f4c;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  plVar3 = *(longlong **)(lVar5 + 0x14e0);
  *plVar3 = param_1;
  *(undefined4 *)(plVar3 + 1) = param_2;
  *(undefined8 *)((longlong)plVar3 + 0x14) = uVar8;
  *(undefined8 *)((longlong)plVar3 + 0xc) = uVar6;
  *(undefined8 *)((longlong)plVar3 + 0x24) = uVar12;
  *(undefined8 *)((longlong)plVar3 + 0x1c) = uVar10;
  *(undefined8 *)((longlong)plVar3 + 0x34) = uVar9;
  *(undefined8 *)((longlong)plVar3 + 0x2c) = uVar7;
  *(undefined8 *)((longlong)plVar3 + 0x44) = uVar13;
  *(undefined8 *)((longlong)plVar3 + 0x3c) = uVar11;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)();
LAB_180157f4c:
  FUN_18021b280(lVar1);
  return;
}

