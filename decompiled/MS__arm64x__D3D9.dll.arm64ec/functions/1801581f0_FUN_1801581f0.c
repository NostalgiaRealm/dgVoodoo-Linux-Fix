/*
 * FUN_1801581f0 at 1801581f0
 * undefined FUN_1801581f0(void)
 * Address ranges: 1801581f0-18015832f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801581f0(longlong param_1,undefined4 param_2,undefined4 *param_3)

{
  longlong lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  code *extraout_x11;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar9 = param_3[2];
  uVar10 = param_3[3];
  uVar7 = *param_3;
  uVar8 = param_3[1];
  lVar6 = *(longlong *)(param_1 + 0xf6e0);
  lVar1 = lVar6 + 0x12c0;
  FUN_18021af30(lVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_18021af80(lVar1,0x20);
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar6 + 0x1300);
      puVar3[1] = 0x20;
      puVar3[2] = param_1;
      *(undefined4 *)(puVar3 + 3) = param_2;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x33U & 0xfffffffffffffff8);
      *(undefined4 *)((longlong)puVar3 + 0x1c) = uVar7;
      *(undefined4 *)(puVar3 + 4) = uVar8;
      *(undefined4 *)((longlong)puVar3 + 0x24) = uVar9;
      *(undefined4 *)(puVar3 + 5) = uVar10;
      DataMemoryBarrier(2,3);
      *puVar5 = 0;
      *puVar3 = FUN_180158338;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        FUN_18021b280(lVar1);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_18015830c;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  *(undefined4 *)(plVar4 + 1) = param_2;
  *(undefined4 *)((longlong)plVar4 + 0xc) = uVar7;
  *(undefined4 *)(plVar4 + 2) = uVar8;
  *(undefined4 *)((longlong)plVar4 + 0x14) = uVar9;
  *(undefined4 *)(plVar4 + 3) = uVar10;
  (*(code *)puVar2)(0x18021e000);
  (*extraout_x11)();
LAB_18015830c:
  FUN_18021b280(lVar1);
  return;
}

