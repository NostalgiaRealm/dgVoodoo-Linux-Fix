/*
 * FUN_180221bd8 at 180221bd8
 * undefined FUN_180221bd8(void)
 * Address ranges: 180221bd8-180221c87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180221bd8(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  
  thunk_FUN_180223d70(*(undefined8 *)(param_1 + *(uint *)(param_1 + 0x23c) * param_3 + 0xe8));
  uVar1 = *(int *)(param_1 + 0x23c) + 1U & 7;
  lVar3 = param_1 + (ulonglong)uVar1 * (param_3 & 0xffffffff);
  iVar2 = thunk_FUN_180223bcc(*(undefined8 *)(lVar3 + 0xe8),100);
  if (iVar2 != 0) {
    do {
      thunk_FUN_180223eec(&stack0x00000010,0,0,0,0x400000);
      if (*(char *)(param_1 + 0x240) == '\0') {
        return 0;
      }
      iVar2 = thunk_FUN_180223bcc(*(undefined8 *)(lVar3 + 0xe8),100);
    } while (iVar2 != 0);
  }
  DataMemoryBarrier(2,3);
  **(undefined8 **)(lVar3 + 0xd8) = 0;
  *(undefined8 *)(lVar3 + 0xd0) = *(undefined8 *)(lVar3 + 0xd8);
  *(uint *)(param_1 + 0x23c) = uVar1;
  return *(undefined8 *)(param_1 + *(uint *)(param_1 + 0x23c) * param_3 + 0xd0);
}

