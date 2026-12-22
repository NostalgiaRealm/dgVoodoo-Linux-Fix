/*
 * FUN_18002e2b0 at 18002e2b0
 * undefined __cdecl FUN_18002e2b0(longlong param_1, undefined8 * param_2)
 * Address ranges: 18002e2b0-18002e3d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002e2b0(longlong param_1,undefined8 *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 auStack_170 [40];
  
  FUN_180028000(param_1 + 0x34e8);
  thunk_FUN_180001270(auStack_170,param_2,0x135);
  lVar4 = *(longlong *)(param_1 + 0x31c0);
  puVar1 = (uint *)(lVar4 + 0x12c0);
  FUN_180040e20(puVar1);
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180040ce0((longlong)puVar1,0x140);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_180060970((uint *)(lVar4 + 0x1300));
      puVar2[1] = 0x140;
      puVar2[2] = param_1;
      thunk_FUN_180001270(puVar2 + 3,auStack_170,0x135);
      puVar3 = (undefined8 *)((longlong)puVar2 + 0x154U & 0xfffffffffffffff8);
      *puVar3 = 0;
      *puVar2 = FUN_18002e3d8;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_18002e3c0;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_180040e20(puVar1);
  }
  plVar5 = *(longlong **)(lVar4 + 0x14e0);
  *plVar5 = param_1;
  thunk_FUN_180001270(plVar5 + 1,auStack_170,0x135);
  FUN_18002e3d8(plVar5);
LAB_18002e3c0:
  *puVar1 = 0;
  return;
}

