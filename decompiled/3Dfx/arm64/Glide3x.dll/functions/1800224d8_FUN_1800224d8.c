/*
 * FUN_1800224d8 at 1800224d8
 * undefined __cdecl FUN_1800224d8(longlong param_1, undefined8 * param_2)
 * Address ranges: 1800224d8-1800225ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800224d8(longlong param_1,undefined8 *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 auStack_1e0 [54];
  
  FUN_18001b8c8(param_1 + 0x3668);
  thunk_FUN_180001130(auStack_1e0,param_2,0x1af);
  lVar4 = *(longlong *)(param_1 + 0x3340);
  puVar1 = (uint *)(lVar4 + 0x12c0);
  FUN_180036460(puVar1);
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180036320((longlong)puVar1,0x1b8);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_180063ef0((uint *)(lVar4 + 0x1300));
      puVar2[1] = 0x1b8;
      puVar2[2] = param_1;
      thunk_FUN_180001130(puVar2 + 3,auStack_1e0,0x1af);
      puVar3 = (undefined8 *)((longlong)puVar2 + 0x1ceU & 0xfffffffffffffff8);
      *puVar3 = 0;
      *puVar2 = FUN_180022600;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_1800225e8;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_180036460(puVar1);
  }
  plVar5 = *(longlong **)(lVar4 + 0x14e0);
  *plVar5 = param_1;
  thunk_FUN_180001130(plVar5 + 1,auStack_1e0,0x1af);
  FUN_180022600(plVar5);
LAB_1800225e8:
  *puVar1 = 0;
  return;
}

