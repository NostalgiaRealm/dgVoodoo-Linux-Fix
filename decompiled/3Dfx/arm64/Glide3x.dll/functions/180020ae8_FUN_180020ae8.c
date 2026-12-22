/*
 * FUN_180020ae8 at 180020ae8
 * undefined __cdecl FUN_180020ae8(longlong param_1, undefined8 * param_2)
 * Address ranges: 180020ae8-180020bdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180020ae8(longlong param_1,undefined8 *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x3340);
  puVar1 = (uint *)(lVar4 + 0x12c0);
  FUN_180036460(puVar1);
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180036320((longlong)puVar1,0xc10);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_180063ef0((uint *)(lVar4 + 0x1300));
      puVar2[1] = 0xc10;
      puVar5 = (undefined8 *)((longlong)puVar2 + 0x27U & 0xfffffffffffffff8);
      puVar2[2] = puVar5;
      puVar2[3] = param_1;
      thunk_FUN_180001130(puVar5,param_2,0xc00);
      puVar5[0x180] = 0;
      *puVar2 = FUN_180020be0;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) =
           puVar5 + 0x180;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_180020bc4;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_180036460(puVar1);
  }
  plVar3 = *(longlong **)(lVar4 + 0x14e0);
  *plVar3 = (longlong)param_2;
  plVar3[1] = param_1;
  FUN_180020be0(plVar3);
LAB_180020bc4:
  *puVar1 = 0;
  return;
}

