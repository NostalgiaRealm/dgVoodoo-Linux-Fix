/*
 * FUN_18002f058 at 18002f058
 * undefined __cdecl FUN_18002f058(longlong param_1, undefined8 * param_2)
 * Address ranges: 18002f058-18002f17f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002f058(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 auStack_170 [40];
  
  FUN_180028590(param_1 + 0x34e8);
  thunk_FUN_180001218(auStack_170,param_2,0x135);
  lVar4 = *(longlong *)(param_1 + 0x31c0);
  FUN_180042aa0((uint *)(lVar4 + 0x12c0));
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar1 = (undefined8 *)FUN_180042970(lVar4 + 0x12c0,0x140);
    if (puVar1 != (undefined8 *)0x0) {
      FUN_1800609c0((uint *)(lVar4 + 0x1300));
      puVar1[1] = 0x140;
      puVar1[2] = param_1;
      thunk_FUN_180001218(puVar1 + 3,auStack_170,0x135);
      puVar2 = (undefined8 *)((longlong)puVar1 + 0x154U & 0xfffffffffffffff8);
      *puVar2 = 0;
      *puVar1 = FUN_18002f180;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar2;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        *(undefined4 *)(lVar4 + 0x12c0) = 0;
        SetEvent(*(HANDLE *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_18002f168;
    }
    *(undefined4 *)(lVar4 + 0x12c0) = 0;
    Sleep(100);
    FUN_180042aa0((uint *)(lVar4 + 0x12c0));
  }
  plVar3 = *(longlong **)(lVar4 + 0x14e0);
  *plVar3 = param_1;
  thunk_FUN_180001218(plVar3 + 1,auStack_170,0x135);
  FUN_18002f180(plVar3);
LAB_18002f168:
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
  return;
}

