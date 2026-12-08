/*
 * FUN_180221b90 at 180221b90
 * undefined FUN_180221b90(void)
 * Address ranges: 180221b90-180221bd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180221b90(longlong param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStack_60 [48];
  
  if ((uint)(((int)*(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xd8) -
             (int)*(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xd0)) +
            *(int *)(param_1 + 0x230)) <= param_2 + 0x18U) {
    thunk_FUN_180223d70(*(undefined8 *)
                         (param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xe8));
    uVar1 = *(int *)(param_1 + 0x23c) + 1U & 7;
    lVar3 = param_1 + (ulonglong)uVar1 * 0x28;
    iVar2 = thunk_FUN_180223bcc(*(undefined8 *)(lVar3 + 0xe8),100);
    if (iVar2 != 0) {
      do {
        thunk_FUN_180223eec(auStack_60,0,0,0,0x400000);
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
  }
  return *(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xd0);
}

