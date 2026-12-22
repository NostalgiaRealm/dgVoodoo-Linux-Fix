/*
 * FUN_180014df0 at 180014df0
 * undefined __fastcall FUN_180014df0(longlong param_1)
 * Address ranges: 180014df0-180014f37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014df0(longlong param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  
  puVar2 = *(undefined8 **)(param_1 + 8);
  piVar1 = (int *)((longlong)puVar2 + 0x104);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    for (uVar3 = 0; (uint)uVar3 < *(uint *)(puVar2 + 0x10); uVar3 = (ulonglong)((uint)uVar3 + 1)) {
      (**(code **)(**(longlong **)(puVar2[0xf] + uVar3 * 8) + 0x20))();
    }
    FUN_1800f9cf0((LPVOID)puVar2[0xf]);
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    if ((*(byte *)(puVar2 + 9) & 8) == 0) {
      FUN_180031e64((longlong)puVar2,puVar2[0x1f],
                    (ulonglong)(*(int *)(puVar2 + 3) * 0x40 + 0xfffU & 0xfffff000));
    }
    if ((HGDIOBJ)puVar2[0x17] != (HGDIOBJ)0x0) {
      DeleteObject((HGDIOBJ)puVar2[0x17]);
      puVar2[0x17] = 0;
      puVar2[0x1c] = 0;
    }
    if (((*(int *)((longlong)puVar2 + 0x94) == 0) && (*(int *)(puVar2 + 0x13) == 0)) &&
       ((longlong *)puVar2[0xe] != (longlong *)0x0)) {
      (**(code **)(*(longlong *)puVar2[0xe] + 0x20))();
    }
    if ((longlong)puVar2[0x1f] - 1U < 0xfffffffffffffffe) {
      CloseHandle((HANDLE)puVar2[0x1f]);
    }
    puVar2[0x1f] = 0xffffffffffffffff;
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = &PTR_D3DPERF_GetStatus_1800ffa98;
      FUN_1800f9cf0((LPVOID)puVar2[0xf]);
      FUN_1800f9cf0(puVar2);
    }
  }
  *(undefined8 *)(param_1 + 8) = 0;
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_1800f9dd4(*(LPVOID *)(*(longlong *)(param_1 + 0x40) + -8));
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}

