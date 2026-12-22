/*
 * FUN_18002d4f0 at 18002d4f0
 * undefined __cdecl FUN_18002d4f0(longlong param_1, undefined8 * param_2)
 * Address ranges: 18002d4f0-18002d5e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002d4f0(longlong param_1,undefined8 *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x31c0);
  puVar1 = (uint *)(lVar4 + 0x12c0);
  FUN_1800416a0(puVar1);
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180041560((longlong)puVar1,0xc10);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1800611f0((uint *)(lVar4 + 0x1300));
      puVar2[1] = 0xc10;
      puVar5 = (undefined8 *)((longlong)puVar2 + 0x27U & 0xfffffffffffffff8);
      puVar2[2] = puVar5;
      puVar2[3] = param_1;
      thunk_FUN_180001270(puVar5,param_2,0xc00);
      puVar5[0x180] = 0;
      *puVar2 = FUN_18002d5e8;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) =
           puVar5 + 0x180;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_18002d5cc;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_1800416a0(puVar1);
  }
  plVar3 = *(longlong **)(lVar4 + 0x14e0);
  *plVar3 = (longlong)param_2;
  plVar3[1] = param_1;
  FUN_18002d5e8(plVar3);
LAB_18002d5cc:
  *puVar1 = 0;
  return;
}

