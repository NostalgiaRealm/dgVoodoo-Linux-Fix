/*
 * FUN_1800fe0a4 at 1800fe0a4
 * undefined FUN_1800fe0a4(void)
 * Address ranges: 1800fe0a4-1800fe18f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800fe0a4(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_70 [48];
  
  lVar1 = param_1 + 0xe8;
  (*__imp_KERNEL32_dll_ResetEvent)(*(undefined8 *)(lVar1 + *(uint *)(param_1 + 0x23c) * param_3));
  uVar2 = *(int *)(param_1 + 0x23c) + 1U & 7;
  lVar4 = (ulonglong)uVar2 * (param_3 & 0xffffffff);
  iVar3 = (*__imp_KERNEL32_dll_WaitForSingleObject)(*(undefined8 *)(lVar1 + lVar4),100);
  while( true ) {
    if (iVar3 == 0) {
      **(undefined8 **)(lVar4 + param_1 + 0xd8) = 0;
      *(undefined8 *)(lVar4 + param_1 + 0xd0) = *(undefined8 *)(lVar4 + param_1 + 0xd8);
      *(uint *)(param_1 + 0x23c) = uVar2;
      return *(undefined8 *)(param_1 + *(uint *)(param_1 + 0x23c) * param_3 + 0xd0);
    }
    (*__imp_USER32_dll_PeekMessageA)(auStack_70,0,0,0,0x400000);
    if (*(char *)(param_1 + 0x240) == '\0') break;
    iVar3 = (*__imp_KERNEL32_dll_WaitForSingleObject)(*(undefined8 *)(lVar1 + lVar4),100);
  }
  return 0;
}

