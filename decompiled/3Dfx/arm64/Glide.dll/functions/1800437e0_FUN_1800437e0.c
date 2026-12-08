/*
 * FUN_1800437e0 at 1800437e0
 * undefined8 __cdecl FUN_1800437e0(longlong param_1, int param_2)
 * Address ranges: 1800437e0-18004390f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800437e0(longlong param_1,int param_2)

{
  uint uVar1;
  DWORD DVar2;
  longlong lVar3;
  tagMSG tStack_60;
  
  if ((uint)(((int)*(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xd8) -
             (int)*(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xd0)) +
            *(int *)(param_1 + 0x230)) <= param_2 + 0x18U) {
    ResetEvent(*(HANDLE *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xe8));
    uVar1 = *(int *)(param_1 + 0x23c) + 1U & 7;
    lVar3 = param_1 + (ulonglong)uVar1 * 0x28;
    DVar2 = WaitForSingleObject(*(HANDLE *)(lVar3 + 0xe8),100);
    while (DVar2 != 0) {
      PeekMessageA(&tStack_60,(HWND)0x0,0,0,0x400000);
      if (*(char *)(param_1 + 0x240) == '\0') {
        return 0;
      }
      DVar2 = WaitForSingleObject(*(HANDLE *)(lVar3 + 0xe8),100);
    }
    **(undefined8 **)(lVar3 + 0xd8) = 0;
    *(undefined8 *)(lVar3 + 0xd0) = *(undefined8 *)(lVar3 + 0xd8);
    *(uint *)(param_1 + 0x23c) = uVar1;
  }
  return *(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xd0);
}

