/*
 * FUN_180024f48 at 180024f48
 * ulonglong __cdecl FUN_180024f48(longlong * param_1, uint param_2, int param_3, undefined4 param_4, LONG param_5, LONG param_6, LONG param_7, LONG param_8, byte param_9)
 * Address ranges: 180024f48-1800250e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180024f48(longlong *param_1,uint param_2,int param_3,undefined4 param_4,LONG param_5,
                       LONG param_6,LONG param_7,LONG param_8,byte param_9)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  byte local_60 [8];
  longlong local_58;
  
  if (*(int *)(param_1[0x668] + 0x1300) == 0) {
    uVar1 = FUN_1800187b8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return uVar1;
  }
  lVar4 = param_1[0x668];
  local_60[0] = 0;
  local_58 = lVar4 + 0x1000;
  FUN_180038580((uint *)(lVar4 + 0x12c0));
  if (*(char *)(local_58 + 0x500) == '\0') {
LAB_180025080:
    puVar2 = *(undefined8 **)(lVar4 + 0x14e0);
    *puVar2 = param_1;
    *(uint *)(puVar2 + 1) = param_2;
    *(int *)((longlong)puVar2 + 0xc) = param_3;
    *(char *)(puVar2 + 2) = (char)param_4;
    *(LONG *)((longlong)puVar2 + 0x14) = param_5;
    *(LONG *)(puVar2 + 3) = param_6;
    *(LONG *)((longlong)puVar2 + 0x1c) = param_7;
    *(LONG *)(puVar2 + 4) = param_8;
    *(byte *)((longlong)puVar2 + 0x24) = param_9;
    puVar2[5] = local_60;
    FUN_1800250e8(puVar2);
  }
  else {
    puVar2 = (undefined8 *)FUN_180038450(lVar4 + 0x12c0,0x30);
    if (puVar2 == (undefined8 *)0x0) {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      Sleep(100);
      FUN_180038580((uint *)(lVar4 + 0x12c0));
      goto LAB_180025080;
    }
    FUN_180064510((uint *)(lVar4 + 0x1300));
    puVar2[1] = 0x30;
    puVar2[2] = param_1;
    *(uint *)(puVar2 + 3) = param_2;
    *(int *)((longlong)puVar2 + 0x1c) = param_3;
    *(char *)(puVar2 + 4) = (char)param_4;
    *(LONG *)((longlong)puVar2 + 0x24) = param_5;
    *(LONG *)(puVar2 + 5) = param_6;
    *(LONG *)((longlong)puVar2 + 0x2c) = param_7;
    *(LONG *)(puVar2 + 6) = param_8;
    *(byte *)((longlong)puVar2 + 0x34) = param_9;
    puVar2[7] = local_60;
    puVar3 = (undefined8 *)((longlong)puVar2 + 0x47U & 0xfffffffffffffff8);
    *puVar3 = 0;
    *puVar2 = FUN_1800250e8;
    *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
    if (*(char *)(local_58 + 0x501) != '\0') {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      SetEvent(*(HANDLE *)(lVar4 + 0x1380));
      goto LAB_1800250b0;
    }
  }
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
LAB_1800250b0:
  FUN_180038d30(param_1[0x668] + 0x12c0);
  return (ulonglong)local_60[0];
}

