/*
 * FUN_18002be94 at 18002be94
 * undefined __fastcall FUN_18002be94(longlong param_1, undefined8 * param_2)
 * Address ranges: 18002be94-18002bfca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002be94(longlong param_1,undefined8 *param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 local_178 [41];
  
  FUN_1800260fc(param_1 + 0x34e8);
  FUN_18005e240(local_178,param_2,0x135);
  lVar2 = *(longlong *)(param_1 + 0x31c0);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005d1e0(piVar1);
  if (*(char *)(lVar2 + 0x1500) != '\0') {
    puVar4 = (undefined8 *)FUN_18005d200((longlong)piVar1,0x140);
    if (puVar4 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
      UNLOCK();
      puVar4[1] = 0x140;
      puVar4[2] = param_1;
      FUN_18005e240(puVar4 + 3,local_178,0x135);
      puVar5 = (undefined8 *)((longlong)puVar4 + 0x154U & 0xfffffffffffffff8);
      *puVar5 = 0;
      *puVar4 = FUN_18002bfcc;
      *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar5;
      if (*(char *)(lVar2 + 0x1501) != '\0') {
        FUN_18005d330(piVar1);
        SetEvent(*(HANDLE *)(lVar2 + 0x1380));
        return;
      }
      goto LAB_18002bfb3;
    }
    FUN_18005d330(piVar1);
    Sleep(100);
    FUN_18005d1e0(piVar1);
  }
  plVar3 = *(longlong **)(lVar2 + 0x14e0);
  *plVar3 = param_1;
  FUN_18005e240(plVar3 + 1,local_178,0x135);
  FUN_18002bfcc(plVar3);
LAB_18002bfb3:
  FUN_18005d330(piVar1);
  return;
}

