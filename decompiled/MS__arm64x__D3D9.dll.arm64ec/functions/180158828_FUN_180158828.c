/*
 * FUN_180158828 at 180158828
 * undefined FUN_180158828(void)
 * Address ranges: 180158828-1801589a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180158828(longlong param_1,uint param_2,undefined4 param_3,longlong param_4,
                  undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined1 param_8)

{
  longlong lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  code *extraout_x11;
  
  if (0xf < param_2) {
    return;
  }
  lVar6 = *(longlong *)(param_1 + 0xf6e0);
  lVar1 = lVar6 + 0x12c0;
  FUN_18021af30();
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_18021af80(lVar1,0x28);
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar6 + 0x1300);
      puVar3[1] = 0x28;
      puVar3[2] = param_1;
      *(uint *)(puVar3 + 3) = param_2;
      *(undefined4 *)((longlong)puVar3 + 0x1c) = param_3;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x3fU & 0xfffffffffffffff8);
      puVar3[4] = param_4;
      *(undefined4 *)(puVar3 + 5) = param_5;
      *(undefined4 *)((longlong)puVar3 + 0x2c) = param_6;
      *(undefined1 *)(puVar3 + 6) = param_7;
      *(undefined1 *)((longlong)puVar3 + 0x34) = param_8;
      DataMemoryBarrier(2,3);
      *puVar5 = 0;
      *puVar3 = FUN_1801589b0;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        FUN_18021b280();
        thunk_FUN_18021cf54(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_180158988;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  *(uint *)(plVar4 + 1) = param_2;
  *(undefined4 *)((longlong)plVar4 + 0xc) = param_3;
  plVar4[2] = param_4;
  *(undefined4 *)(plVar4 + 3) = param_5;
  *(undefined4 *)((longlong)plVar4 + 0x1c) = param_6;
  *(undefined1 *)(plVar4 + 4) = param_7;
  *(undefined1 *)((longlong)plVar4 + 0x24) = param_8;
  (*(code *)puVar2)(0x18021e000);
  (*extraout_x11)();
LAB_180158988:
  FUN_18021b280(lVar1);
  return;
}

