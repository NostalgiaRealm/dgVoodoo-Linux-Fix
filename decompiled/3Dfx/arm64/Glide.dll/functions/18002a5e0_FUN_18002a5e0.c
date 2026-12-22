/*
 * FUN_18002a5e0 at 18002a5e0
 * undefined __cdecl FUN_18002a5e0(longlong param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 18002a5e0-18002a5ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002a5e0(longlong param_1,undefined4 param_2,undefined4 param_3)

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
    puVar2 = (undefined8 *)FUN_180041560((longlong)puVar1,0x10);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1800611f0((uint *)(lVar5 + 0x1300));
      puVar2[1] = 0x10;
      puVar2[2] = param_1;
      puVar4 = (undefined8 *)((longlong)puVar2 + 0x27U & 0xfffffffffffffff8);
      *(undefined4 *)(puVar2 + 3) = param_2;
      *(undefined4 *)((longlong)puVar2 + 0x1c) = param_3;
      *puVar4 = 0;
      *puVar2 = FUN_18002a6e8;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_18002a6cc;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_1800416a0(puVar1);
  }
  plVar3 = *(longlong **)(lVar5 + 0x14e0);
  *plVar3 = param_1;
  *(undefined4 *)(plVar3 + 1) = param_2;
  *(undefined4 *)((longlong)plVar3 + 0xc) = param_3;
  FUN_18002a6e8(plVar3);
LAB_18002a6cc:
  *puVar1 = 0;
  return;
}

