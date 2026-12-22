/*
 * FUN_1801a3328 at 1801a3328
 * undefined FUN_1801a3328(void)
 * Address ranges: 1801a3328-1801a34a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1801a3328(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             longlong param_5,undefined4 param_6,undefined4 param_7,longlong param_8,
             undefined4 param_9)

{
  longlong lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  code *extraout_x11;
  longlong lVar6;
  
  lVar6 = *(longlong *)(param_5 + 0x1cf68);
  lVar1 = lVar6 + 0x12c0;
  FUN_18021af30(lVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_18021af80(lVar1,0x30);
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar6 + 0x1300);
      puVar3[1] = 0x30;
      puVar3[2] = param_5;
      *(undefined4 *)(puVar3 + 3) = param_6;
      *(undefined4 *)((longlong)puVar3 + 0x1c) = param_7;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x43U & 0xfffffffffffffff8);
      puVar3[4] = param_8;
      *(undefined4 *)(puVar3 + 5) = param_9;
      *(undefined4 *)((longlong)puVar3 + 0x2c) = param_1;
      *(undefined4 *)(puVar3 + 6) = param_2;
      *(undefined4 *)((longlong)puVar3 + 0x34) = param_3;
      *(undefined4 *)(puVar3 + 7) = param_4;
      DataMemoryBarrier(2,3);
      *puVar5 = 0;
      *puVar3 = &LAB_1801a34a8;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        FUN_18021b280(lVar1);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar6 + 0x1380));
        return 1;
      }
      goto LAB_1801a3478;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_5;
  *(undefined4 *)(plVar4 + 1) = param_6;
  *(undefined4 *)((longlong)plVar4 + 0xc) = param_7;
  plVar4[2] = param_8;
  *(undefined4 *)(plVar4 + 3) = param_9;
  *(undefined4 *)((longlong)plVar4 + 0x1c) = param_1;
  *(undefined4 *)(plVar4 + 4) = param_2;
  *(undefined4 *)((longlong)plVar4 + 0x24) = param_3;
  *(undefined4 *)(plVar4 + 5) = param_4;
  (*(code *)puVar2)(0x18021e000);
  (*extraout_x11)();
LAB_1801a3478:
  FUN_18021b280(lVar1);
  return 1;
}

