/*
 * FUN_1800c1994 at 1800c1994
 * bool __fastcall FUN_1800c1994(longlong param_1, undefined8 * param_2, uint param_3)
 * Address ranges: 1800c1994-1800c1a87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800c1994(longlong param_1,undefined8 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  bool bVar5;
  
  puVar2 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)param_3 * 8);
  bVar5 = false;
  if (puVar2 != (undefined8 *)0x0) {
    *(undefined8 **)(param_1 + 0x280) = puVar2;
    FUN_1800fa6b0(puVar2,param_2,(ulonglong)param_3 * 8);
    *(uint *)(param_1 + 0x288) = param_3;
    uVar4 = 1;
    bVar5 = true;
    if (*(int *)(param_1 + 0x30) != 1) {
      puVar2 = (undefined8 *)FUN_1800f9ccc(0x254);
      bVar5 = puVar2 != (undefined8 *)0x0;
      *(undefined8 **)(param_1 + 0x278) = puVar2;
      if (puVar2 != (undefined8 *)0x0) {
        FUN_1800880fc((undefined8 *)(param_1 + 0x20),puVar2);
      }
    }
    if (*(char *)(param_1 + 0x293) == '\0') {
      uVar3 = 0;
      while( true ) {
        uVar1 = 0;
        if ((*(uint *)(param_1 + 0x28) <= (uint)uVar3) ||
           ((*(char *)(param_1 + 0x234 + uVar3) == '\0' &&
            ((uVar1 = 1, *(char *)(param_1 + 0x39) == '\0' || (*(char *)(param_1 + 0x39) == -0x70)))
            ))) break;
        uVar3 = (ulonglong)((uint)uVar3 + 1);
      }
      *(undefined1 *)(param_1 + 0x290) = uVar1;
      for (uVar3 = 0; (uint)uVar3 < *(uint *)(param_1 + 0x28); uVar3 = (ulonglong)((uint)uVar3 + 1))
      {
        if (4 < *(byte *)(param_1 + 0x38 + (ulonglong)*(byte *)(param_1 + 0x234 + uVar3) * 8)) {
          uVar4 = 0;
          break;
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x290) = 1;
    }
    *(undefined1 *)(param_1 + 0x291) = uVar4;
  }
  return bVar5;
}

