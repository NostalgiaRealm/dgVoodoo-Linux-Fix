/*
 * FUN_1800fe070 at 1800fe070
 * undefined FUN_1800fe070(void)
 * Address ranges: 1800fe070-1800fe0a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800fe070(longlong param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_70 [48];
  
  if ((uint)(((int)*(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xd8) -
             (int)*(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xd0)) +
            *(int *)(param_1 + 0x230)) <= param_2 + 0x18U) {
    lVar1 = param_1 + 0xe8;
    (*__imp_KERNEL32_dll_ResetEvent)
              (*(undefined8 *)(lVar1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28));
    uVar2 = *(int *)(param_1 + 0x23c) + 1U & 7;
    lVar4 = (ulonglong)uVar2 * 0x28;
    iVar3 = (*__imp_KERNEL32_dll_WaitForSingleObject)(*(undefined8 *)(lVar1 + lVar4),100);
    while (iVar3 != 0) {
      (*__imp_USER32_dll_PeekMessageA)(auStack_70,0,0,0,0x400000);
      if (*(char *)(param_1 + 0x240) == '\0') {
        return 0;
      }
      iVar3 = (*__imp_KERNEL32_dll_WaitForSingleObject)(*(undefined8 *)(lVar1 + lVar4),100);
    }
    **(undefined8 **)(lVar4 + param_1 + 0xd8) = 0;
    *(undefined8 *)(lVar4 + param_1 + 0xd0) = *(undefined8 *)(lVar4 + param_1 + 0xd8);
    *(uint *)(param_1 + 0x23c) = uVar2;
  }
  return *(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xd0);
}

