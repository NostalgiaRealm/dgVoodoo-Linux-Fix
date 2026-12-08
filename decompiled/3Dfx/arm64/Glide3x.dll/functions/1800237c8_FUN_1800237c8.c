/*
 * FUN_1800237c8 at 1800237c8
 * undefined __cdecl FUN_1800237c8(longlong param_1, undefined8 * param_2)
 * Address ranges: 1800237c8-1800238ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800237c8(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 auStack_1e0 [54];
  
  FUN_18001c098(param_1 + 0x3668);
  thunk_FUN_1800010d8(auStack_1e0,param_2,0x1af);
  lVar4 = *(longlong *)(param_1 + 0x3340);
  FUN_180038580((uint *)(lVar4 + 0x12c0));
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar1 = (undefined8 *)FUN_180038450(lVar4 + 0x12c0,0x1b8);
    if (puVar1 != (undefined8 *)0x0) {
      FUN_180064510((uint *)(lVar4 + 0x1300));
      puVar1[1] = 0x1b8;
      puVar1[2] = param_1;
      thunk_FUN_1800010d8(puVar1 + 3,auStack_1e0,0x1af);
      puVar2 = (undefined8 *)((longlong)puVar1 + 0x1ceU & 0xfffffffffffffff8);
      *puVar2 = 0;
      *puVar1 = FUN_1800238f0;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar2;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        *(undefined4 *)(lVar4 + 0x12c0) = 0;
        SetEvent(*(HANDLE *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_1800238d8;
    }
    *(undefined4 *)(lVar4 + 0x12c0) = 0;
    Sleep(100);
    FUN_180038580((uint *)(lVar4 + 0x12c0));
  }
  plVar3 = *(longlong **)(lVar4 + 0x14e0);
  *plVar3 = param_1;
  thunk_FUN_1800010d8(plVar3 + 1,auStack_1e0,0x1af);
  FUN_1800238f0(plVar3);
LAB_1800238d8:
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
  return;
}

