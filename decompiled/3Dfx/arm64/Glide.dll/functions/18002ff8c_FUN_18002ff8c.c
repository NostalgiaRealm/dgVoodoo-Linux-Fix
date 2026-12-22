/*
 * FUN_18002ff8c at 18002ff8c
 * undefined __cdecl FUN_18002ff8c(longlong param_1, undefined8 * param_2)
 * Address ranges: 18002ff8c-1800300a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002ff8c(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  
  FUN_180028880(param_1 + 0x34e8);
  lVar7 = *(longlong *)(param_1 + 0x31c0);
  uVar4 = *(uint *)(param_1 + 0xe8);
  puVar3 = (uint *)(lVar7 + 0x12c0);
  FUN_1800416a0(puVar3);
  if (*(char *)(lVar7 + 0x1500) != '\0') {
    uVar1 = uVar4 + 7;
    uVar2 = (uVar1 & 0xfffffff8) + 0x10;
    puVar5 = (undefined8 *)FUN_180041560((longlong)puVar3,uVar2);
    if (puVar5 != (undefined8 *)0x0) {
      FUN_1800611f0((uint *)(lVar7 + 0x1300));
      puVar5[1] = (ulonglong)uVar2;
      puVar8 = (undefined8 *)((longlong)puVar5 + 0x27U & 0xfffffffffffffff8);
      puVar5[2] = puVar8;
      puVar5[3] = param_1;
      thunk_FUN_180001270(puVar8,param_2,(ulonglong)uVar4);
      uVar6 = (ulonglong)uVar1 & 0xfffffff8;
      *(undefined8 *)(uVar6 + (longlong)puVar8) = 0;
      *puVar5 = FUN_1800300a8;
      *(ulonglong *)(lVar7 + (ulonglong)*(uint *)(lVar7 + 0x14fc) * 0x28 + 0x1390) =
           uVar6 + (longlong)puVar8;
      if (*(char *)(lVar7 + 0x1501) != '\0') {
        *puVar3 = 0;
        SetEvent(*(HANDLE *)(lVar7 + 0x1380));
        return;
      }
      goto LAB_180030084;
    }
    *puVar3 = 0;
    Sleep(100);
    FUN_1800416a0(puVar3);
  }
  puVar5 = *(undefined8 **)(lVar7 + 0x14e0);
  *puVar5 = param_2;
  puVar5[1] = param_1;
  FUN_1800300a8(puVar5);
LAB_180030084:
  *puVar3 = 0;
  return;
}

