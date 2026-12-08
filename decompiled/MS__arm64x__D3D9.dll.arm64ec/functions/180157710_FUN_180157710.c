/*
 * FUN_180157710 at 180157710
 * undefined FUN_180157710(void)
 * Address ranges: 180157710-18015786f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180157710(longlong param_1,uint param_2,undefined4 param_3,longlong param_4,
                  undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined1 param_8)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (0xf < param_2) {
    return;
  }
  lVar4 = *(longlong *)(param_1 + 0xf6e0);
  FUN_180221b30(lVar4 + 0x12c0);
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar1 = (undefined8 *)FUN_180221b90(lVar4 + 0x12c0,0x28);
    if (puVar1 != (undefined8 *)0x0) {
      FUN_1801042e0(lVar4 + 0x1300);
      puVar1[1] = 0x28;
      puVar1[2] = param_1;
      *(uint *)(puVar1 + 3) = param_2;
      *(undefined4 *)((longlong)puVar1 + 0x1c) = param_3;
      puVar3 = (undefined8 *)((longlong)puVar1 + 0x3fU & 0xfffffffffffffff8);
      puVar1[4] = param_4;
      *(undefined4 *)(puVar1 + 5) = param_5;
      *(undefined4 *)((longlong)puVar1 + 0x2c) = param_6;
      *(undefined1 *)(puVar1 + 6) = param_7;
      *(undefined1 *)((longlong)puVar1 + 0x34) = param_8;
      DataMemoryBarrier(2,3);
      *puVar3 = 0;
      *puVar1 = FUN_180157878;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        FUN_180221e90(lVar4 + 0x12c0);
        thunk_FUN_180223b54(*(undefined8 *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_18015784c;
    }
    FUN_180221e90(lVar4 + 0x12c0);
    thunk_FUN_180223aa0(100);
    FUN_180221b30(lVar4 + 0x12c0);
  }
  plVar2 = *(longlong **)(lVar4 + 0x14e0);
  *plVar2 = param_1;
  *(uint *)(plVar2 + 1) = param_2;
  *(undefined4 *)((longlong)plVar2 + 0xc) = param_3;
  plVar2[2] = param_4;
  *(undefined4 *)(plVar2 + 3) = param_5;
  *(undefined4 *)((longlong)plVar2 + 0x1c) = param_6;
  *(undefined1 *)(plVar2 + 4) = param_7;
  *(undefined1 *)((longlong)plVar2 + 0x24) = param_8;
  FUN_180157878();
LAB_18015784c:
  FUN_180221e90(lVar4 + 0x12c0);
  return;
}

