/*
 * FUN_180157f88 at 180157f88
 * undefined FUN_180157f88(void)
 * Address ranges: 180157f88-18015817f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180157f88(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  ulonglong uVar4;
  code *extraout_x11;
  longlong lVar5;
  code *pcVar6;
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
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  
  lVar5 = *(longlong *)(param_1 + 0xf6e0);
  if (param_2 == (longlong *)0x0) {
    pcVar6 = FUN_180158198;
    lVar1 = lVar5 + 0x12c0;
    FUN_18021af30(lVar1);
    if (*(char *)(lVar5 + 0x1500) != '\0') {
      puVar2 = (undefined8 *)FUN_18021af80(lVar1,8);
      if (puVar2 != (undefined8 *)0x0) {
        FUN_1801012e0(lVar5 + 0x1300);
        puVar2[1] = 8;
        puVar2[2] = param_1;
        uVar4 = (longlong)puVar2 + 0x1f;
        goto LAB_180158044;
      }
      FUN_18021b280(lVar1);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar1);
    }
    **(longlong **)(lVar5 + 0x14e0) = param_1;
  }
  else {
    lVar11 = param_2[1];
    lVar7 = *param_2;
    lVar19 = param_2[3];
    lVar15 = param_2[2];
    pcVar6 = (code *)&LAB_180158188;
    lVar1 = lVar5 + 0x12c0;
    lVar12 = param_2[5];
    lVar8 = param_2[4];
    lVar20 = param_2[7];
    lVar16 = param_2[6];
    lVar13 = param_2[9];
    lVar9 = param_2[8];
    lVar21 = param_2[0xb];
    lVar17 = param_2[10];
    lVar14 = param_2[0xd];
    lVar10 = param_2[0xc];
    lVar22 = param_2[0xf];
    lVar18 = param_2[0xe];
    FUN_18021af30(lVar1);
    if (*(char *)(lVar5 + 0x1500) != '\0') {
      puVar2 = (undefined8 *)FUN_18021af80(lVar1,0x88);
      if (puVar2 != (undefined8 *)0x0) {
        FUN_1801012e0(lVar5 + 0x1300);
        puVar2[1] = 0x88;
        puVar2[2] = param_1;
        uVar4 = (longlong)puVar2 + 0x9f;
        puVar2[4] = lVar11;
        puVar2[3] = lVar7;
        puVar2[6] = lVar19;
        puVar2[5] = lVar15;
        puVar2[8] = lVar12;
        puVar2[7] = lVar8;
        puVar2[10] = lVar20;
        puVar2[9] = lVar16;
        puVar2[0xc] = lVar13;
        puVar2[0xb] = lVar9;
        puVar2[0xe] = lVar21;
        puVar2[0xd] = lVar17;
        puVar2[0x10] = lVar14;
        puVar2[0xf] = lVar10;
        puVar2[0x12] = lVar22;
        puVar2[0x11] = lVar18;
LAB_180158044:
        DataMemoryBarrier(2,3);
        *(undefined8 *)(uVar4 & 0xfffffffffffffff8) = 0;
        *puVar2 = pcVar6;
        *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) =
             (undefined8 *)(uVar4 & 0xfffffffffffffff8);
        if (*(char *)(lVar5 + 0x1501) != '\0') {
          FUN_18021b280(lVar5 + 0x12c0);
          thunk_FUN_18021cf54(*(undefined8 *)(lVar5 + 0x1380));
          return;
        }
        goto LAB_180158164;
      }
      FUN_18021b280(lVar1);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar1);
    }
    plVar3 = *(longlong **)(lVar5 + 0x14e0);
    *plVar3 = param_1;
    plVar3[2] = lVar11;
    plVar3[1] = lVar7;
    plVar3[4] = lVar19;
    plVar3[3] = lVar15;
    plVar3[6] = lVar12;
    plVar3[5] = lVar8;
    plVar3[8] = lVar20;
    plVar3[7] = lVar16;
    plVar3[10] = lVar13;
    plVar3[9] = lVar9;
    plVar3[0xc] = lVar21;
    plVar3[0xb] = lVar17;
    plVar3[0xe] = lVar14;
    plVar3[0xd] = lVar10;
    plVar3[0x10] = lVar22;
    plVar3[0xf] = lVar18;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)();
LAB_180158164:
  FUN_18021b280(lVar5 + 0x12c0);
  return;
}

