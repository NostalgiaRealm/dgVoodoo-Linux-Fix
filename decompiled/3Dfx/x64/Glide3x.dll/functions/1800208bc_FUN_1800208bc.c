/*
 * FUN_1800208bc at 1800208bc
 * undefined __fastcall FUN_1800208bc(longlong param_1, undefined8 * param_2)
 * Address ranges: 1800208bc-1800209f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800208bc(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  
  FUN_18001932c(param_1 + 0x3668);
  lVar4 = *(longlong *)(param_1 + 0x3340);
  uVar3 = *(uint *)(param_1 + 0xe8);
  piVar2 = (int *)(lVar4 + 0x12c0);
  FUN_18005fd20(piVar2);
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    uVar1 = uVar3 + 7;
    uVar7 = (uVar1 & 0xfffffff8) + 0x10;
    puVar5 = (undefined8 *)FUN_18005fd40((longlong)piVar2,uVar7);
    if (puVar5 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar4 + 0x1300) = *(int *)(lVar4 + 0x1300) + 1;
      UNLOCK();
      puVar5[1] = (ulonglong)uVar7;
      puVar5[3] = param_1;
      puVar6 = (undefined8 *)((longlong)puVar5 + 0x27U & 0xfffffffffffffff8);
      puVar5[2] = puVar6;
      FUN_180061470(puVar6,param_2,(ulonglong)uVar3);
      puVar6 = (undefined8 *)(((ulonglong)uVar1 & 0xfffffff8) + (longlong)puVar6);
      *puVar6 = 0;
      *puVar5 = FUN_1800209f4;
      *(undefined8 **)(lVar4 + 0x1390 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28) = puVar6;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        FUN_18005fe70(piVar2);
        SetEvent(*(HANDLE *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_1800209da;
    }
    FUN_18005fe70(piVar2);
    Sleep(100);
    FUN_18005fd20(piVar2);
  }
  puVar5 = *(undefined8 **)(lVar4 + 0x14e0);
  *puVar5 = param_2;
  puVar5[1] = param_1;
  FUN_1800209f4(puVar5);
LAB_1800209da:
  FUN_18005fe70(piVar2);
  return;
}

