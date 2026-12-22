/*
 * FUN_1801f4070 at 1801f4070
 * undefined FUN_1801f4070(void)
 * Address ranges: 1801f4070-1801f412f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801f4070(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if (*(longlong *)(param_1 + 0x480) != 0) {
    FUN_1801f6d30();
    *(undefined8 *)(param_1 + 0x480) = 0;
    lVar4 = 0;
    do {
      lVar2 = param_1 + lVar4 * 0x10;
      uVar5 = 0;
      if (*(int *)(lVar2 + 0x28) != 0) {
        do {
          FUN_18021c0c0(*(undefined8 *)(*(longlong *)(param_1 + (lVar4 + 2) * 0x10) + uVar5 * 8));
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(param_1 + lVar4 * 0x10 + 0x28));
      }
      FUN_18021c0c0(*(undefined8 *)(lVar2 + 0x20));
      lVar3 = param_1 + lVar4 * 0x10;
      *(undefined8 *)(lVar2 + 0x20) = 0;
      *(undefined4 *)(lVar2 + 0x28) = 0;
      *(undefined4 *)(lVar3 + 0x2c) = 0;
      FUN_18021c0c0(*(undefined8 *)(lVar2 + 0x120));
      *(undefined8 *)(lVar2 + 0x120) = 0;
      *(undefined8 *)(lVar3 + 0x128) = 0;
      FUN_18021c0c0(*(undefined8 *)(lVar2 + 0x220));
      lVar4 = lVar4 + 1;
      *(undefined8 *)(lVar2 + 0x220) = 0;
      *(undefined8 *)(lVar3 + 0x228) = 0;
    } while (lVar4 != 0x10);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

