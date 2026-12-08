/*
 * FUN_1801b1750 at 1801b1750
 * undefined FUN_1801b1750(void)
 * Address ranges: 1801b1750-1801b1853
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b1750(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x1cf10) +
          (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x18) + 0x28) * 0x1b00;
  FUN_180221b30(lVar3 + 0x1bc0);
  if (*(char *)(lVar3 + 0x1e00) != '\0') {
    puVar1 = (undefined8 *)FUN_180221b90(lVar3 + 0x1bc0,8);
    if (puVar1 != (undefined8 *)0x0) {
      FUN_1801042e0(lVar3 + 0x1c00);
      puVar1[1] = 8;
      puVar1[2] = param_1 + -0x20;
      puVar2 = (undefined8 *)((longlong)puVar1 + 0x1fU & 0xfffffffffffffff8);
      DataMemoryBarrier(2,3);
      *puVar2 = 0;
      *puVar1 = FUN_1801b1858;
      *(undefined8 **)(lVar3 + (ulonglong)*(uint *)(lVar3 + 0x1dfc) * 0x28 + 0x1c90) = puVar2;
      if (*(char *)(lVar3 + 0x1e01) != '\0') {
        FUN_180221e90(lVar3 + 0x1bc0);
        thunk_FUN_180223b54(*(undefined8 *)(lVar3 + 0x1c80));
        return;
      }
      goto LAB_1801b183c;
    }
    FUN_180221e90(lVar3 + 0x1bc0);
    thunk_FUN_180223aa0(100);
    FUN_180221b30(lVar3 + 0x1bc0);
  }
  **(longlong **)(lVar3 + 0x1de0) = param_1 + -0x20;
  FUN_1801b1858();
LAB_1801b183c:
  FUN_180221e90(lVar3 + 0x1bc0);
  return;
}

