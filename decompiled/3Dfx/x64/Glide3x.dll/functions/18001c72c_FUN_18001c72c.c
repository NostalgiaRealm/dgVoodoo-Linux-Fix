/*
 * FUN_18001c72c at 18001c72c
 * undefined __fastcall FUN_18001c72c(longlong * param_1, undefined8 * param_2)
 * Address ranges: 18001c72c-18001c8ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001c72c(longlong *param_1,undefined8 *param_2)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint local_268 [8];
  undefined8 local_248 [67];
  
  FUN_1800187f4((longlong)(param_1 + 0x6cd));
  FUN_18001121c((longlong)param_1,local_268,(ulonglong)param_2);
  uVar3 = FUN_180011338((longlong)param_1,(longlong)param_2,local_268);
  if ((char)uVar3 != '\0') {
    FUN_18005ecf0(param_1[0x668] + 0x12c0);
    FUN_1800113f4(param_1,(ulonglong)param_2,local_268);
    return;
  }
  FUN_180060130(local_248,param_2,0x20c);
  lVar2 = param_1[0x668];
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005e620(piVar1);
  if (*(char *)(lVar2 + 0x1500) != '\0') {
    puVar4 = (undefined8 *)FUN_18005e640((longlong)piVar1,0x218);
    if (puVar4 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
      UNLOCK();
      puVar4[1] = 0x218;
      puVar4[2] = param_1;
      FUN_180060130(puVar4 + 3,local_248,0x20c);
      puVar5 = (undefined8 *)((longlong)puVar4 + 0x22bU & 0xfffffffffffffff8);
      *puVar5 = 0;
      *puVar4 = FUN_18001c8b0;
      *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar5;
      if (*(char *)(lVar2 + 0x1501) != '\0') {
        FUN_18005e770(piVar1);
        SetEvent(*(HANDLE *)(lVar2 + 0x1380));
        return;
      }
      goto LAB_18001c895;
    }
    FUN_18005e770(piVar1);
    Sleep(100);
    FUN_18005e620(piVar1);
  }
  puVar4 = *(undefined8 **)(lVar2 + 0x14e0);
  *puVar4 = param_1;
  FUN_180060130(puVar4 + 1,local_248,0x20c);
  FUN_18001c8b0(puVar4);
LAB_18001c895:
  FUN_18005e770(piVar1);
  return;
}

