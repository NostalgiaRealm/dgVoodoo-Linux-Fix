/*
 * FUN_180156ad0 at 180156ad0
 * undefined FUN_180156ad0(void)
 * Address ranges: 180156ad0-180156bef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180156ad0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(param_1 + 0xf6e0);
  FUN_180221b30(lVar4 + 0x12c0);
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar1 = (undefined8 *)FUN_180221b90(lVar4 + 0x12c0,0x18);
    if (puVar1 != (undefined8 *)0x0) {
      FUN_1801042e0(lVar4 + 0x1300);
      puVar1[1] = 0x18;
      puVar1[2] = param_1;
      *(undefined4 *)(puVar1 + 3) = param_2;
      *(undefined4 *)((longlong)puVar1 + 0x1c) = param_3;
      puVar3 = (undefined8 *)((longlong)puVar1 + 0x2bU & 0xfffffffffffffff8);
      *(undefined4 *)(puVar1 + 4) = param_4;
      DataMemoryBarrier(2,3);
      *puVar3 = 0;
      *puVar1 = FUN_180156bf8;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        FUN_180221e90(lVar4 + 0x12c0);
        thunk_FUN_180223b54(*(undefined8 *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_180156bd0;
    }
    FUN_180221e90(lVar4 + 0x12c0);
    thunk_FUN_180223aa0(100);
    FUN_180221b30(lVar4 + 0x12c0);
  }
  plVar2 = *(longlong **)(lVar4 + 0x14e0);
  *plVar2 = param_1;
  *(undefined4 *)(plVar2 + 1) = param_2;
  *(undefined4 *)((longlong)plVar2 + 0xc) = param_3;
  *(undefined4 *)(plVar2 + 2) = param_4;
  FUN_180156bf8();
LAB_180156bd0:
  FUN_180221e90(lVar4 + 0x12c0);
  return;
}

