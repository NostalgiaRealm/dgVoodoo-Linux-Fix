/*
 * FUN_18021afbc at 18021afbc
 * undefined FUN_18021afbc(void)
 * Address ranges: 18021afbc-18021b097
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18021afbc(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_60 [48];
  
  lVar1 = param_1 + 0xe8;
  thunk_FUN_18021d170(*(undefined8 *)(lVar1 + *(uint *)(param_1 + 0x23c) * param_3));
  uVar2 = *(int *)(param_1 + 0x23c) + 1U & 7;
  lVar4 = (ulonglong)uVar2 * (param_3 & 0xffffffff);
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
  return *(undefined8 *)(param_1 + *(uint *)(param_1 + 0x23c) * param_3 + 0xd0);
}

