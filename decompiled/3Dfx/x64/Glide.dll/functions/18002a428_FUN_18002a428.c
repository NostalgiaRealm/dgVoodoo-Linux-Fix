/*
 * FUN_18002a428 at 18002a428
 * undefined __fastcall FUN_18002a428(longlong * param_1, undefined8 * param_2)
 * Address ranges: 18002a428-18002a5a8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002a428(longlong *param_1,undefined8 *param_2)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint local_268 [8];
  undefined8 local_248 [67];
  
  FUN_1800260fc((longlong)(param_1 + 0x69d));
  FUN_1800227d8((longlong)param_1,local_268,(ulonglong)param_2);
  uVar3 = FUN_1800228f4((longlong)param_1,(longlong)param_2,local_268);
  if ((char)uVar3 != '\0') {
    FUN_18005d8b0(param_1[0x638] + 0x12c0);
    FUN_1800229d8(param_1,(ulonglong)param_2,local_268);
    return;
  }
  FUN_18005e240(local_248,param_2,0x20c);
  lVar2 = param_1[0x638];
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005d1e0(piVar1);
  if (*(char *)(lVar2 + 0x1500) != '\0') {
    puVar4 = (undefined8 *)FUN_18005d200((longlong)piVar1,0x218);
    if (puVar4 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
      UNLOCK();
      puVar4[1] = 0x218;
      puVar4[2] = param_1;
      FUN_18005e240(puVar4 + 3,local_248,0x20c);
      puVar5 = (undefined8 *)((longlong)puVar4 + 0x22bU & 0xfffffffffffffff8);
      *puVar5 = 0;
      *puVar4 = FUN_18002a5ac;
      *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar5;
      if (*(char *)(lVar2 + 0x1501) != '\0') {
        FUN_18005d330(piVar1);
        SetEvent(*(HANDLE *)(lVar2 + 0x1380));
        return;
      }
      goto LAB_18002a591;
    }
    FUN_18005d330(piVar1);
    Sleep(100);
    FUN_18005d1e0(piVar1);
  }
  puVar4 = *(undefined8 **)(lVar2 + 0x14e0);
  *puVar4 = param_1;
  FUN_18005e240(puVar4 + 1,local_248,0x20c);
  FUN_18002a5ac(puVar4);
LAB_18002a591:
  FUN_18005d330(piVar1);
  return;
}

