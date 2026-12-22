/*
 * FUN_180006458 at 180006458
 * undefined FUN_180006458(void)
 * Address ranges: 180006458-18000651f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180006458(longlong param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  if (((param_2 & 1) != 0) && (*(longlong *)(&DAT_000066c0 + param_1) != 0)) {
    *(undefined1 *)(*(longlong *)(&DAT_000066c0 + param_1) + 0x70) = 0;
    (**(code **)(**(longlong **)(&DAT_000066c0 + param_1) + 0x10))();
    plVar1 = *(longlong **)(param_1 + 0x28);
    *(undefined8 *)(&DAT_000066c0 + param_1) = 0;
    *(undefined8 *)(param_1 + 0x67e0) = 0;
    (**(code **)(*plVar1 + 0x168))(plVar1,0,0);
  }
  if (*(longlong *)(param_1 + 0x66c8) != 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x66c8) + 0x84) = 0xffffffff;
    (**(code **)(**(longlong **)(param_1 + 0x66c8) + 0x18))();
    *(undefined8 *)(param_1 + 0x66c8) = 0;
    *(undefined4 *)(param_1 + 0x6748) = 0;
    *(undefined4 *)(param_1 + 0x6788) = 0;
    *(uint *)(param_1 + 0x67c8) = *(uint *)(param_1 + 0x67c8) & 0xfffffffe;
    *(ulonglong *)(param_1 + 0x67d8) = *(ulonglong *)(param_1 + 0x67d8) & 0xfffffffefffffffe;
    *(ulonglong *)(param_1 + 0x67d0) = *(ulonglong *)(param_1 + 0x67d0) & 0xfffffffefffffffe;
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x160))(*(longlong **)(param_1 + 0x28),0,0,0,0);
  }
  return;
}

