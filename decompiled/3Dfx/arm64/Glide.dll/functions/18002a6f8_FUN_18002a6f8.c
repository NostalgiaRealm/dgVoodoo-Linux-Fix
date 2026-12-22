/*
 * FUN_18002a6f8 at 18002a6f8
 * undefined __cdecl FUN_18002a6f8(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * Address ranges: 18002a6f8-18002a83f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002a6f8(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  FUN_180028880(param_1 + 0x34e8);
  lVar5 = *(longlong *)(param_1 + 0x31c0);
  puVar1 = (uint *)(lVar5 + 0x12c0);
  FUN_1800416a0(puVar1);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180041560((longlong)puVar1,0x28);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1800611f0((uint *)(lVar5 + 0x1300));
      puVar2[1] = 0x28;
      puVar2[2] = param_1;
      *(undefined4 *)(puVar2 + 3) = param_2;
      *(undefined4 *)((longlong)puVar2 + 0x1c) = param_3;
      puVar4 = (undefined8 *)((longlong)puVar2 + 0x3bU & 0xfffffffffffffff8);
      *(undefined4 *)(puVar2 + 4) = param_4;
      *(undefined4 *)((longlong)puVar2 + 0x24) = param_5;
      *(undefined4 *)(puVar2 + 5) = param_6;
      *(undefined4 *)((longlong)puVar2 + 0x2c) = param_7;
      *(undefined4 *)(puVar2 + 6) = param_8;
      *puVar4 = 0;
      *puVar2 = FUN_18002a840;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_18002a820;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_1800416a0(puVar1);
  }
  plVar3 = *(longlong **)(lVar5 + 0x14e0);
  *plVar3 = param_1;
  *(undefined4 *)(plVar3 + 1) = param_2;
  *(undefined4 *)((longlong)plVar3 + 0xc) = param_3;
  *(undefined4 *)(plVar3 + 2) = param_4;
  *(undefined4 *)((longlong)plVar3 + 0x14) = param_5;
  *(undefined4 *)(plVar3 + 3) = param_6;
  *(undefined4 *)((longlong)plVar3 + 0x1c) = param_7;
  *(undefined4 *)(plVar3 + 4) = param_8;
  FUN_18002a840(plVar3);
LAB_18002a820:
  *puVar1 = 0;
  return;
}

