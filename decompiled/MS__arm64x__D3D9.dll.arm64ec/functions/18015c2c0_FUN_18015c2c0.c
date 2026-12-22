/*
 * FUN_18015c2c0 at 18015c2c0
 * undefined FUN_18015c2c0(void)
 * Address ranges: 18015c2c0-18015c3cb;18015c5fc-18015c767
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015c2c0(longlong param_1,undefined4 param_2,uint *param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  bool bVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  uint uVar14;
  code *extraout_x11;
  longlong lVar15;
  
  FUN_180159668(param_1,param_3,0);
  lVar12 = *(longlong *)(param_1 + 0xf6e0);
  FUN_18021af30(lVar12 + 0x12c0);
  if (*(char *)(lVar12 + 0x1500) != '\0') {
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar3 = *(uint *)(param_1 + 0xf7c8);
      uVar11 = 0;
      if (uVar3 == 0) {
LAB_18015c3b0:
        lVar12 = FUN_18021c090(0x254);
        if (lVar12 != 0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(lVar12,param_3,0x254);
        }
        uVar9 = 0;
      }
      else {
        uVar2 = *param_3;
        uVar14 = uVar3;
        do {
          uVar4 = uVar14 + uVar11 >> 1;
          uVar10 = (ulonglong)uVar4;
          uVar9 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar10 * 0x18);
          if (uVar9 <= uVar2) {
            if (uVar2 <= uVar9) break;
            uVar11 = uVar4 + 1;
            uVar10 = (ulonglong)uVar11;
            uVar4 = uVar14;
          }
          uVar14 = uVar4;
        } while (uVar14 != uVar11);
        if ((((uint)uVar10 == uVar3) ||
            (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar10 * 0x18),
            *puVar1 != (ulonglong)uVar2)) || (puVar1 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_18015c3b0;
        uVar9 = puVar1[2];
      }
      *(ulonglong *)(param_1 + 0x100f8) = uVar9;
    }
    param_3 = *(uint **)(param_1 + 0x100f8);
  }
  bVar6 = (*(uint *)(param_1 + 0x10100) & 0x7fffffff) != 0;
  lVar15 = *(longlong *)(param_1 + 0xf6e0);
  lVar12 = lVar15 + 0x12c0;
  if (*(char *)(lVar15 + 0x1500) != '\0') {
    puVar7 = (undefined8 *)FUN_18021af80(lVar12,0x30);
    if (puVar7 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar15 + 0x1300);
      puVar7[1] = 0x30;
      puVar7[2] = param_1;
      *(undefined4 *)(puVar7 + 3) = param_2;
      *(uint **)((longlong)puVar7 + 0x1c) = param_3;
      *(undefined8 *)((longlong)puVar7 + 0x24) = param_4;
      *(undefined4 *)((longlong)puVar7 + 0x2c) = param_5;
      *(undefined4 *)(puVar7 + 6) = param_6;
      *(undefined1 *)((longlong)puVar7 + 0x34) = param_7;
      puVar13 = (undefined8 *)((longlong)puVar7 + 0x43U & 0xfffffffffffffff8);
      *(bool *)(puVar7 + 7) = bVar6;
      DataMemoryBarrier(2,3);
      *puVar13 = 0;
      *puVar7 = &LAB_18015c770;
      *(undefined8 **)(lVar15 + (ulonglong)*(uint *)(lVar15 + 0x14fc) * 0x28 + 0x1390) = puVar13;
      if (*(char *)(lVar15 + 0x1501) != '\0') {
        FUN_18021b280(lVar12);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar15 + 0x1380));
        return;
      }
      goto LAB_18015c748;
    }
    FUN_18021b280(lVar12);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar12);
  }
  plVar8 = *(longlong **)(lVar15 + 0x14e0);
  *plVar8 = param_1;
  *(undefined4 *)(plVar8 + 1) = param_2;
  *(uint **)((longlong)plVar8 + 0xc) = param_3;
  *(undefined8 *)((longlong)plVar8 + 0x14) = param_4;
  *(undefined4 *)((longlong)plVar8 + 0x1c) = param_5;
  *(undefined4 *)(plVar8 + 4) = param_6;
  *(undefined1 *)((longlong)plVar8 + 0x24) = param_7;
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  *(bool *)(plVar8 + 5) = bVar6;
  (*(code *)puVar5)(0x18021e000);
  (*extraout_x11)();
LAB_18015c748:
  FUN_18021b280(lVar12);
  return;
}

