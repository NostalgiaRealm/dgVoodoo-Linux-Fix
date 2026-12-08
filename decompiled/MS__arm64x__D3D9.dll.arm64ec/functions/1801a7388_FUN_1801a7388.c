/*
 * FUN_1801a7388 at 1801a7388
 * undefined FUN_1801a7388(void)
 * Address ranges: 1801a7388-1801a74d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a7388(longlong param_1,longlong param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  if (param_3 == -1) {
    return;
  }
  cVar1 = FUN_180222150(*(longlong *)(param_1 + 0xc) + 0x12c0);
  lVar5 = *(longlong *)(param_1 + 0xc);
  if (cVar1 != '\0') {
    FUN_18020cd50(param_2,param_3,param_4,*(undefined8 *)(*(longlong *)(lVar5 + 0x1540) + 0x18),
                  *(undefined8 *)(*(longlong *)(lVar5 + 0x1548) + 0xb78));
    return;
  }
  FUN_180221b30(lVar5 + 0x12c0);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180221b90(lVar5 + 0x12c0,0x18);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1801042e0(lVar5 + 0x1300);
      puVar2[1] = 0x18;
      puVar2[2] = lVar5;
      puVar2[3] = param_2;
      puVar4 = (undefined8 *)((longlong)puVar2 + 0x2fU & 0xfffffffffffffff8);
      *(int *)(puVar2 + 4) = param_3;
      *(undefined4 *)((longlong)puVar2 + 0x24) = param_4;
      DataMemoryBarrier(2,3);
      *puVar4 = 0;
      *puVar2 = FUN_1801a74e0;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        FUN_180221e90(lVar5 + 0x12c0);
        thunk_FUN_180223b54(*(undefined8 *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_1801a7498;
    }
    FUN_180221e90(lVar5 + 0x12c0);
    thunk_FUN_180223aa0(100);
    FUN_180221b30(lVar5 + 0x12c0);
  }
  plVar3 = *(longlong **)(lVar5 + 0x14e0);
  *plVar3 = lVar5;
  plVar3[1] = param_2;
  *(int *)(plVar3 + 2) = param_3;
  *(undefined4 *)((longlong)plVar3 + 0x14) = param_4;
  FUN_1801a74e0();
LAB_1801a7498:
  FUN_180221e90(lVar5 + 0x12c0);
  return;
}

