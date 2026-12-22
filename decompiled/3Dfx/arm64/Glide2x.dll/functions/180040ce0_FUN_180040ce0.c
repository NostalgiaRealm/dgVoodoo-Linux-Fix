/*
 * FUN_180040ce0 at 180040ce0
 * undefined8 __cdecl FUN_180040ce0(longlong param_1, int param_2)
 * Address ranges: 180040ce0-180040e1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180040ce0(longlong param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  DWORD DVar3;
  longlong lVar4;
  tagMSG tStack_70;
  
  if ((uint)(((int)*(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xd8) -
             (int)*(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xd0)) +
            *(int *)(param_1 + 0x230)) <= param_2 + 0x18U) {
    lVar1 = param_1 + 0xe8;
    ResetEvent(*(HANDLE *)(lVar1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28));
    uVar2 = *(int *)(param_1 + 0x23c) + 1U & 7;
    lVar4 = (ulonglong)uVar2 * 0x28;
    DVar3 = WaitForSingleObject(*(HANDLE *)(lVar1 + lVar4),100);
    while (DVar3 != 0) {
      PeekMessageA(&tStack_70,(HWND)0x0,0,0,0x400000);
      if (*(char *)(param_1 + 0x240) == '\0') {
        return 0;
      }
      DVar3 = WaitForSingleObject(*(HANDLE *)(lVar1 + lVar4),100);
    }
    **(undefined8 **)(lVar4 + param_1 + 0xd8) = 0;
    *(undefined8 *)(lVar4 + param_1 + 0xd0) = *(undefined8 *)(lVar4 + param_1 + 0xd8);
    *(uint *)(param_1 + 0x23c) = uVar2;
  }
  return *(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xd0);
}

