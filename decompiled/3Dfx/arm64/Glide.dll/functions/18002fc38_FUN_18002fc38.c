/*
 * FUN_18002fc38 at 18002fc38
 * undefined __cdecl FUN_18002fc38(longlong param_1, longlong * param_2)
 * Address ranges: 18002fc38-18002fd43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002fc38(longlong param_1,longlong *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  FUN_180028880(param_1 + 0x34e8);
  lVar5 = *(longlong *)(param_1 + 0x31c0);
  lVar7 = param_2[1];
  lVar6 = *param_2;
  puVar1 = (uint *)(lVar5 + 0x12c0);
  FUN_1800416a0(puVar1);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180041560((longlong)puVar1,0x18);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1800611f0((uint *)(lVar5 + 0x1300));
      puVar2[1] = 0x18;
      puVar2[2] = param_1;
      puVar4 = (undefined8 *)((longlong)puVar2 + 0x2fU & 0xfffffffffffffff8);
      puVar2[4] = lVar7;
      puVar2[3] = lVar6;
      *puVar4 = 0;
      *puVar2 = FUN_18002fd48;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_18002fd2c;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_1800416a0(puVar1);
  }
  plVar3 = *(longlong **)(lVar5 + 0x14e0);
  *plVar3 = param_1;
  plVar3[2] = lVar7;
  plVar3[1] = lVar6;
  FUN_18002fd48(plVar3);
LAB_18002fd2c:
  *puVar1 = 0;
  return;
}

