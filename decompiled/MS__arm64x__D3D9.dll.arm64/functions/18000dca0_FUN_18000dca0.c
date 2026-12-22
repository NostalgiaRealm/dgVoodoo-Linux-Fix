/*
 * FUN_18000dca0 at 18000dca0
 * undefined FUN_18000dca0(void)
 * Address ranges: 18000dca0-18000ddd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000dca0(longlong param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  iVar2 = *(int *)((longlong)puVar3 + 0x104) + -1;
  *(int *)((longlong)puVar3 + 0x104) = iVar2;
  if (iVar2 == 0) {
    uVar4 = 0;
    if (*(int *)(puVar3 + 0x10) != 0) {
      do {
        (**(code **)(**(longlong **)(puVar3[0xf] + uVar4 * 8) + 0x20))();
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(puVar3 + 0x10));
    }
    thunk_FUN_1800ffb38(puVar3[0xf]);
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    if ((*(uint *)(puVar3 + 9) >> 3 & 1) == 0) {
      FUN_180027b00(puVar3,puVar3[0x1f],*(int *)(puVar3 + 3) * 0x40 + 0xfffU & 0xfffff000);
    }
    if (puVar3[0x17] != 0) {
      (*__imp_GDI32_dll_DeleteObject)();
      puVar3[0x17] = 0;
      puVar3[0x1c] = 0;
    }
    if (((*(int *)((longlong)puVar3 + 0x94) == 0) && (*(int *)(puVar3 + 0x13) == 0)) &&
       ((longlong *)puVar3[0xe] != (longlong *)0x0)) {
      (**(code **)(*(longlong *)puVar3[0xe] + 0x20))();
    }
    if (puVar3[0x1f] - 1 < 0xfffffffffffffffe) {
      (*__imp_KERNEL32_dll_CloseHandle)();
    }
    puVar3[0x1f] = 0xffffffffffffffff;
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = &PTR_D3DPERF_GetStatus_1802238f0;
      thunk_FUN_1800ffb38(puVar3[0xf]);
      FUN_1800ffb38(puVar3,0x108);
    }
  }
  *(undefined8 *)(param_1 + 8) = 0;
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_1800ffc90(*(undefined8 *)(*(longlong *)(param_1 + 0x40) + -8));
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}

