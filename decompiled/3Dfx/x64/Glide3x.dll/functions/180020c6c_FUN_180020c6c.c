/*
 * FUN_180020c6c at 180020c6c
 * undefined1 __fastcall FUN_180020c6c(longlong * param_1, uint param_2, int param_3, undefined1 param_4, LONG param_5, LONG param_6, LONG param_7, LONG param_8, undefined1 param_9)
 * Address ranges: 180020c6c-180020e7d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_180020c6c(longlong *param_1,uint param_2,int param_3,undefined1 param_4,LONG param_5,
             LONG param_6,LONG param_7,LONG param_8,undefined1 param_9)

{
  int *piVar1;
  longlong lVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 local_res8 [32];
  
  uVar4 = FUN_1800603a0(param_1[0x668] + 0x12c0);
  if ((char)uVar4 != '\0') {
    uVar3 = FUN_180015c78(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return uVar3;
  }
  lVar2 = param_1[0x668];
  local_res8[0] = 0;
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005fd20(piVar1);
  if (*(char *)(lVar2 + 0x1500) == '\0') {
LAB_180020df6:
    puVar5 = *(undefined8 **)(lVar2 + 0x14e0);
    *puVar5 = param_1;
    *(uint *)(puVar5 + 1) = param_2;
    *(int *)((longlong)puVar5 + 0xc) = param_3;
    *(undefined1 *)(puVar5 + 2) = param_4;
    *(LONG *)((longlong)puVar5 + 0x14) = param_5;
    *(LONG *)(puVar5 + 3) = param_6;
    *(LONG *)((longlong)puVar5 + 0x1c) = param_7;
    *(LONG *)(puVar5 + 4) = param_8;
    *(undefined1 *)((longlong)puVar5 + 0x24) = param_9;
    puVar5[5] = local_res8;
    FUN_180020e80(puVar5);
  }
  else {
    puVar5 = (undefined8 *)FUN_18005fd40((longlong)piVar1,0x30);
    if (puVar5 == (undefined8 *)0x0) {
      FUN_18005fe70(piVar1);
      Sleep(100);
      FUN_18005fd20(piVar1);
      goto LAB_180020df6;
    }
    LOCK();
    *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
    UNLOCK();
    puVar5[1] = 0x30;
    puVar6 = (undefined8 *)((longlong)puVar5 + 0x47U & 0xfffffffffffffff8);
    puVar5[2] = param_1;
    *(uint *)(puVar5 + 3) = param_2;
    *(int *)((longlong)puVar5 + 0x1c) = param_3;
    *(undefined1 *)(puVar5 + 4) = param_4;
    *(LONG *)((longlong)puVar5 + 0x24) = param_5;
    *(LONG *)(puVar5 + 5) = param_6;
    *(LONG *)((longlong)puVar5 + 0x2c) = param_7;
    *(LONG *)(puVar5 + 6) = param_8;
    *(undefined1 *)((longlong)puVar5 + 0x34) = param_9;
    puVar5[7] = local_res8;
    *puVar6 = 0;
    *puVar5 = FUN_180020e80;
    *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar6;
    if (*(char *)(lVar2 + 0x1501) != '\0') {
      FUN_18005fe70(piVar1);
      SetEvent(*(HANDLE *)(lVar2 + 0x1380));
      goto LAB_180020e57;
    }
  }
  FUN_18005fe70(piVar1);
LAB_180020e57:
  FUN_1800603f0(param_1[0x668] + 0x12c0);
  return local_res8[0];
}

