/*
 * FUN_180156230 at 180156230
 * undefined FUN_180156230(void)
 * Address ranges: 180156230-18015634f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180156230(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar7 = param_2[1];
  lVar6 = *param_2;
  lVar5 = param_2[2];
  lVar4 = *(longlong *)(param_1 + 0xf6e0);
  FUN_180221b30(lVar4 + 0x12c0);
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar1 = (undefined8 *)FUN_180221b90(lVar4 + 0x12c0,0x20);
    if (puVar1 != (undefined8 *)0x0) {
      FUN_1801042e0(lVar4 + 0x1300);
      puVar1[1] = 0x20;
      puVar1[2] = param_1;
      puVar3 = (undefined8 *)((longlong)puVar1 + 0x37U & 0xfffffffffffffff8);
      puVar1[4] = lVar7;
      puVar1[3] = lVar6;
      puVar1[5] = lVar5;
      DataMemoryBarrier(2,3);
      *puVar3 = 0;
      *puVar1 = FUN_180156358;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        FUN_180221e90(lVar4 + 0x12c0);
        thunk_FUN_180223b54(*(undefined8 *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_180156334;
    }
    FUN_180221e90(lVar4 + 0x12c0);
    thunk_FUN_180223aa0(100);
    FUN_180221b30(lVar4 + 0x12c0);
  }
  plVar2 = *(longlong **)(lVar4 + 0x14e0);
  *plVar2 = param_1;
  plVar2[2] = lVar7;
  plVar2[1] = lVar6;
  plVar2[3] = lVar5;
  FUN_180156358();
LAB_180156334:
  FUN_180221e90(lVar4 + 0x12c0);
  return;
}

