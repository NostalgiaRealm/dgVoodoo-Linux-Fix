/*
 * FUN_18015dd80 at 18015dd80
 * undefined FUN_18015dd80(void)
 * Address ranges: 18015dd80-18015de6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015dd80(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + 8);
  FUN_180221b30(lVar3 + 0x12c0);
  if (*(char *)(lVar3 + 0x1500) != '\0') {
    puVar1 = (undefined8 *)FUN_180221b90(lVar3 + 0x12c0,8);
    if (puVar1 != (undefined8 *)0x0) {
      FUN_1801042e0(lVar3 + 0x1300);
      puVar1[1] = 8;
      puVar1[2] = param_1;
      puVar2 = (undefined8 *)((longlong)puVar1 + 0x1fU & 0xfffffffffffffff8);
      DataMemoryBarrier(2,3);
      *puVar2 = 0;
      *puVar1 = FUN_18015de78;
      *(undefined8 **)(lVar3 + (ulonglong)*(uint *)(lVar3 + 0x14fc) * 0x28 + 0x1390) = puVar2;
      if (*(char *)(lVar3 + 0x1501) != '\0') {
        FUN_180221e90(lVar3 + 0x12c0);
        thunk_FUN_180223b54(*(undefined8 *)(lVar3 + 0x1380));
        return;
      }
      goto LAB_18015de58;
    }
    FUN_180221e90(lVar3 + 0x12c0);
    thunk_FUN_180223aa0(100);
    FUN_180221b30(lVar3 + 0x12c0);
  }
  **(longlong **)(lVar3 + 0x14e0) = param_1;
  FUN_18015de78();
LAB_18015de58:
  FUN_180221e90(lVar3 + 0x12c0);
  return;
}

