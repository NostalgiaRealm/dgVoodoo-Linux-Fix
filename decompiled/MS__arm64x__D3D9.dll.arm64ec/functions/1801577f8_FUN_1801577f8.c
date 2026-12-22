/*
 * FUN_1801577f8 at 1801577f8
 * undefined FUN_1801577f8(void)
 * Address ranges: 1801577f8-180157963
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801577f8(longlong param_1,undefined4 param_2,undefined4 param_3,longlong *param_4,
                  longlong *param_5)

{
  longlong lVar1;
  undefined *puVar2;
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
  longlong lVar15;
  longlong lVar16;
  
  lVar14 = param_5[1];
  lVar11 = *param_5;
  lVar15 = param_4[5];
  lVar12 = param_4[4];
  lVar9 = param_4[7];
  lVar7 = param_4[6];
  lVar6 = *(longlong *)(param_1 + 0xf6e0);
  lVar16 = param_4[1];
  lVar13 = *param_4;
  lVar10 = param_4[3];
  lVar8 = param_4[2];
  lVar1 = lVar6 + 0x12c0;
  FUN_18021af30(lVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_18021af80(lVar1,0x60);
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar6 + 0x1300);
      puVar3[1] = 0x60;
      puVar3[2] = param_1;
      *(undefined4 *)(puVar3 + 3) = param_2;
      *(undefined4 *)((longlong)puVar3 + 0x1c) = param_3;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x77U & 0xfffffffffffffff8);
      puVar3[5] = lVar16;
      puVar3[4] = lVar13;
      puVar3[7] = lVar10;
      puVar3[6] = lVar8;
      puVar3[9] = lVar15;
      puVar3[8] = lVar12;
      puVar3[0xb] = lVar9;
      puVar3[10] = lVar7;
      puVar3[0xd] = lVar14;
      puVar3[0xc] = lVar11;
      DataMemoryBarrier(2,3);
      *puVar5 = 0;
      *puVar3 = &LAB_180157968;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        FUN_18021b280(lVar1);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_180157944;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  *(undefined4 *)(plVar4 + 1) = param_2;
  *(undefined4 *)((longlong)plVar4 + 0xc) = param_3;
  plVar4[3] = lVar16;
  plVar4[2] = lVar13;
  plVar4[5] = lVar10;
  plVar4[4] = lVar8;
  plVar4[7] = lVar15;
  plVar4[6] = lVar12;
  plVar4[9] = lVar9;
  plVar4[8] = lVar7;
  plVar4[0xb] = lVar14;
  plVar4[10] = lVar11;
  (*(code *)puVar2)(0x18021e000);
  (*extraout_x11)();
LAB_180157944:
  FUN_18021b280(lVar1);
  return;
}

