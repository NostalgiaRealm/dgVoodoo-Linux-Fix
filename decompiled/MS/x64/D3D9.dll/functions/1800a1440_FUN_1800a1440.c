/*
 * FUN_1800a1440 at 1800a1440
 * undefined __fastcall FUN_1800a1440(longlong param_1, undefined8 * param_2)
 * Address ranges: 1800a1440-1800a1559
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a1440(longlong param_1,undefined8 *param_2)

{
  int *piVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if (*(longlong *)(param_1 + -0xf0) == 0) {
    return;
  }
  lVar2 = *(longlong *)(param_1 + -0xa8);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_1800f8b10(piVar1);
  if (*(char *)(lVar2 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_1800f8b30((longlong)piVar1,0x410);
    if (puVar3 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
      UNLOCK();
      puVar3[1] = 0x410;
      puVar3[3] = param_1 + -0x100;
      puVar4 = (undefined8 *)((longlong)puVar3 + 0x27U & 0xfffffffffffffff8);
      puVar3[2] = puVar4;
      FUN_1800fa6b0(puVar4,param_2,0x400);
      puVar4[0x80] = 0;
      *puVar3 = FUN_1800a155c;
      *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar4 + 0x80
      ;
      if (*(char *)(lVar2 + 0x1501) != '\0') {
        FUN_1800f8c60(piVar1);
        SetEvent(*(HANDLE *)(lVar2 + 0x1380));
        return;
      }
      goto LAB_1800a1545;
    }
    FUN_1800f8c60(piVar1);
    Sleep(100);
    FUN_1800f8b10(piVar1);
  }
  puVar3 = *(undefined8 **)(lVar2 + 0x14e0);
  *puVar3 = param_2;
  puVar3[1] = param_1 + -0x100;
  FUN_1800a155c(puVar3);
LAB_1800a1545:
  FUN_1800f8c60(piVar1);
  return;
}

