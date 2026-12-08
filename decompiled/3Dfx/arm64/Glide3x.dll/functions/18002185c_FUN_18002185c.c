/*
 * FUN_18002185c at 18002185c
 * undefined __cdecl FUN_18002185c(longlong param_1, undefined8 * param_2)
 * Address ranges: 18002185c-18002194f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002185c(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  lVar3 = *(longlong *)(param_1 + 0x3340);
  FUN_180038580((uint *)(lVar3 + 0x12c0));
  if (*(char *)(lVar3 + 0x1500) != '\0') {
    puVar1 = (undefined8 *)FUN_180038450(lVar3 + 0x12c0,0xc10);
    if (puVar1 != (undefined8 *)0x0) {
      FUN_180064510((uint *)(lVar3 + 0x1300));
      puVar1[1] = 0xc10;
      puVar4 = (undefined8 *)((longlong)puVar1 + 0x27U & 0xfffffffffffffff8);
      puVar1[2] = puVar4;
      puVar1[3] = param_1;
      thunk_FUN_1800010d8(puVar4,param_2,0xc00);
      puVar4[0x180] = 0;
      *puVar1 = FUN_180021950;
      *(undefined8 **)(lVar3 + (ulonglong)*(uint *)(lVar3 + 0x14fc) * 0x28 + 0x1390) =
           puVar4 + 0x180;
      if (*(char *)(lVar3 + 0x1501) != '\0') {
        *(undefined4 *)(lVar3 + 0x12c0) = 0;
        SetEvent(*(HANDLE *)(lVar3 + 0x1380));
        return;
      }
      goto LAB_180021938;
    }
    *(undefined4 *)(lVar3 + 0x12c0) = 0;
    Sleep(100);
    FUN_180038580((uint *)(lVar3 + 0x12c0));
  }
  plVar2 = *(longlong **)(lVar3 + 0x14e0);
  *plVar2 = (longlong)param_2;
  plVar2[1] = param_1;
  FUN_180021950(plVar2);
LAB_180021938:
  *(undefined4 *)(lVar3 + 0x12c0) = 0;
  return;
}

