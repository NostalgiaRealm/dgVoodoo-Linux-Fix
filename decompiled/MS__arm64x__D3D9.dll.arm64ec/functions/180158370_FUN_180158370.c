/*
 * FUN_180158370 at 180158370
 * undefined FUN_180158370(void)
 * Address ranges: 180158370-180158513
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180158370(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  code *extraout_x11;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  
  lVar2 = param_2[8];
  lVar9 = param_2[1];
  lVar7 = *param_2;
  lVar13 = param_2[3];
  lVar11 = param_2[2];
  lVar10 = param_2[5];
  lVar8 = param_2[4];
  lVar14 = param_2[7];
  lVar12 = param_2[6];
  lVar6 = *(longlong *)(param_1 + 0xf6e0);
  lVar1 = lVar6 + 0x12c0;
  FUN_18021af30(lVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_18021af80(lVar1,0x50);
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar6 + 0x1300);
      puVar3[1] = 0x50;
      puVar3[2] = param_1;
      puVar3[4] = lVar9;
      puVar3[3] = lVar7;
      puVar3[6] = lVar13;
      puVar3[5] = lVar11;
      puVar3[8] = lVar10;
      puVar3[7] = lVar8;
      puVar3[10] = lVar14;
      puVar3[9] = lVar12;
      *(int *)(puVar3 + 0xb) = (int)lVar2;
      puVar5 = (undefined8 *)((longlong)puVar3 + 99U & 0xfffffffffffffff8);
      DataMemoryBarrier(2,3);
      *puVar5 = 0;
      *puVar3 = &LAB_180158518;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        FUN_18021b280(lVar1);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_1801584f8;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  plVar4[2] = lVar9;
  plVar4[1] = lVar7;
  plVar4[4] = lVar13;
  plVar4[3] = lVar11;
  plVar4[6] = lVar10;
  plVar4[5] = lVar8;
  plVar4[8] = lVar14;
  plVar4[7] = lVar12;
  *(int *)(plVar4 + 9) = (int)lVar2;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)();
LAB_1801584f8:
  FUN_18021b280(lVar1);
  return;
}

