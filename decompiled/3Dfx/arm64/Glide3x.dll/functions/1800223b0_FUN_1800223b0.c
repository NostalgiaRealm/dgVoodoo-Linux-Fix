/*
 * FUN_1800223b0 at 1800223b0
 * undefined __cdecl FUN_1800223b0(longlong param_1)
 * Address ranges: 1800223b0-1800223bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800223b0(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(param_1 + 0x3340);
  FUN_180038580((uint *)(lVar4 + 0x12c0));
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar1 = (undefined8 *)FUN_180038450(lVar4 + 0x12c0,8);
    if (puVar1 != (undefined8 *)0x0) {
      FUN_180064510((uint *)(lVar4 + 0x1300));
      puVar1[1] = 8;
      puVar1[2] = param_1;
      puVar3 = (undefined8 *)((longlong)puVar1 + 0x1fU & 0xfffffffffffffff8);
      *puVar3 = 0;
      *puVar1 = FUN_180022498;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        *(undefined4 *)(lVar4 + 0x12c0) = 0;
        SetEvent(*(HANDLE *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_18002247c;
    }
    *(undefined4 *)(lVar4 + 0x12c0) = 0;
    Sleep(100);
    FUN_180038580((uint *)(lVar4 + 0x12c0));
  }
  plVar2 = *(longlong **)(lVar4 + 0x14e0);
  *plVar2 = param_1;
  FUN_180022498(plVar2);
LAB_18002247c:
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
  return;
}

