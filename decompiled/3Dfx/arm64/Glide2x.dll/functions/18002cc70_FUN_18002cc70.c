/*
 * FUN_18002cc70 at 18002cc70
 * undefined __cdecl FUN_18002cc70(longlong param_1, undefined8 * param_2)
 * Address ranges: 18002cc70-18002cd67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002cc70(longlong param_1,undefined8 *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x31c0);
  puVar1 = (uint *)(lVar4 + 0x12c0);
  FUN_180040e20(puVar1);
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180040ce0((longlong)puVar1,0xc10);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_180060970((uint *)(lVar4 + 0x1300));
      puVar2[1] = 0xc10;
      puVar5 = (undefined8 *)((longlong)puVar2 + 0x27U & 0xfffffffffffffff8);
      puVar2[2] = puVar5;
      puVar2[3] = param_1;
      thunk_FUN_180001270(puVar5,param_2,0xc00);
      puVar5[0x180] = 0;
      *puVar2 = FUN_18002cd68;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) =
           puVar5 + 0x180;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_18002cd4c;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_180040e20(puVar1);
  }
  plVar3 = *(longlong **)(lVar4 + 0x14e0);
  *plVar3 = (longlong)param_2;
  plVar3[1] = param_1;
  FUN_18002cd68(plVar3);
LAB_18002cd4c:
  *puVar1 = 0;
  return;
}

