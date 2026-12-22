/*
 * FUN_18021af80 at 18021af80
 * undefined FUN_18021af80(void)
 * Address ranges: 18021af80-18021afbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18021af80(longlong param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_60 [48];
  
  if ((uint)(((int)*(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xd8) -
             (int)*(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xd0)) +
            *(int *)(param_1 + 0x230)) <= param_2 + 0x18U) {
    lVar1 = param_1 + 0xe8;
    thunk_FUN_18021d170(*(undefined8 *)(lVar1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28));
    uVar2 = *(int *)(param_1 + 0x23c) + 1U & 7;
    lVar4 = (ulonglong)uVar2 * 0x28;
    iVar3 = thunk_FUN_18021cfcc(*(undefined8 *)(lVar1 + lVar4),100);
    if (iVar3 != 0) {
      do {
        thunk_FUN_18021d2ec(auStack_60,0,0,0,0x400000);
        if (*(char *)(param_1 + 0x240) == '\0') {
          return 0;
        }
        iVar3 = thunk_FUN_18021cfcc(*(undefined8 *)(lVar1 + lVar4),100);
      } while (iVar3 != 0);
    }
    DataMemoryBarrier(2,3);
    **(undefined8 **)(lVar4 + param_1 + 0xd8) = 0;
    *(undefined8 *)(lVar4 + param_1 + 0xd0) = *(undefined8 *)(lVar4 + param_1 + 0xd8);
    *(uint *)(param_1 + 0x23c) = uVar2;
  }
  return *(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x23c) * 0x28 + 0xd0);
}

