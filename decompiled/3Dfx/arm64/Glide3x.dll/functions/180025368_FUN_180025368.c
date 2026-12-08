/*
 * FUN_180025368 at 180025368
 * ulonglong __cdecl FUN_180025368(longlong * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, uint param_7, undefined8 * param_8)
 * Address ranges: 180025368-1800254db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180025368(longlong *param_1,int param_2,int param_3,int param_4,int param_5,
                       int param_6,uint param_7,undefined8 *param_8)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  byte local_60 [8];
  longlong local_58;
  
  if (*(int *)(param_1[0x668] + 0x1300) == 0) {
    uVar1 = FUN_180018c40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return uVar1;
  }
  lVar4 = param_1[0x668];
  local_60[0] = 0;
  local_58 = lVar4 + 0x1000;
  FUN_180038580((uint *)(lVar4 + 0x12c0));
  if (*(char *)(local_58 + 0x500) == '\0') {
LAB_180025488:
    puVar2 = *(undefined8 **)(lVar4 + 0x14e0);
    *puVar2 = param_1;
    *(int *)(puVar2 + 1) = param_2;
    *(int *)((longlong)puVar2 + 0xc) = param_3;
    *(int *)(puVar2 + 2) = param_4;
    *(int *)((longlong)puVar2 + 0x14) = param_5;
    *(int *)(puVar2 + 3) = param_6;
    *(uint *)((longlong)puVar2 + 0x1c) = param_7;
    puVar2[4] = param_8;
    puVar2[5] = local_60;
    FUN_1800254e0(puVar2);
  }
  else {
    puVar2 = (undefined8 *)FUN_180038450(lVar4 + 0x12c0,0x30);
    if (puVar2 == (undefined8 *)0x0) {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      Sleep(100);
      FUN_180038580((uint *)(lVar4 + 0x12c0));
      goto LAB_180025488;
    }
    FUN_180064510((uint *)(lVar4 + 0x1300));
    puVar2[1] = 0x30;
    puVar2[2] = param_1;
    *(int *)(puVar2 + 3) = param_2;
    *(int *)((longlong)puVar2 + 0x1c) = param_3;
    *(int *)(puVar2 + 4) = param_4;
    *(int *)((longlong)puVar2 + 0x24) = param_5;
    *(int *)(puVar2 + 5) = param_6;
    *(uint *)((longlong)puVar2 + 0x2c) = param_7;
    puVar2[6] = param_8;
    puVar2[7] = local_60;
    puVar3 = (undefined8 *)((longlong)puVar2 + 0x47U & 0xfffffffffffffff8);
    *puVar3 = 0;
    *puVar2 = FUN_1800254e0;
    *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
    if (*(char *)(local_58 + 0x501) != '\0') {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      SetEvent(*(HANDLE *)(lVar4 + 0x1380));
      goto LAB_1800254ac;
    }
  }
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
LAB_1800254ac:
  FUN_180038d30(param_1[0x668] + 0x12c0);
  return (ulonglong)local_60[0];
}

