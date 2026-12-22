/*
 * FUN_180023e40 at 180023e40
 * ulonglong __cdecl FUN_180023e40(longlong * param_1, int param_2, int param_3, uint param_4, uint param_5, int param_6, int param_7, int param_8, undefined8 * param_9, char param_10, byte param_11)
 * Address ranges: 180023e40-180024013
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180023e40(longlong *param_1,int param_2,int param_3,uint param_4,uint param_5,
                       int param_6,int param_7,int param_8,undefined8 *param_9,char param_10,
                       byte param_11)

{
  uint *puVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  byte local_70 [8];
  undefined8 *local_68;
  code *local_60;
  
  local_70[0] = 1;
  if (*(int *)(param_1[0x668] + 0x1300) == 0) {
    uVar2 = FUN_180018380(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          param_10,param_11);
    return uVar2;
  }
  lVar4 = param_1[0x668];
  local_60 = FUN_180024018;
  puVar1 = (uint *)(lVar4 + 0x12c0);
  FUN_180036460(puVar1);
  if (*(char *)(lVar4 + 0x1500) == '\0') {
LAB_180023f98:
    puVar3 = *(undefined8 **)(lVar4 + 0x14e0);
    *puVar3 = param_1;
    *(int *)(puVar3 + 1) = param_2;
    *(int *)((longlong)puVar3 + 0xc) = param_3;
    *(uint *)(puVar3 + 2) = param_4;
    *(uint *)((longlong)puVar3 + 0x14) = param_5;
    *(int *)(puVar3 + 3) = param_6;
    *(int *)((longlong)puVar3 + 0x1c) = param_7;
    *(int *)(puVar3 + 4) = param_8;
    *(undefined8 **)((longlong)puVar3 + 0x24) = param_9;
    *(char *)((longlong)puVar3 + 0x2c) = param_10;
    *(byte *)(puVar3 + 6) = param_11;
    *(byte **)((longlong)puVar3 + 0x34) = local_70;
    (*local_60)();
  }
  else {
    local_68 = (undefined8 *)FUN_180036320((longlong)puVar1,0x40);
    if (local_68 == (undefined8 *)0x0) {
      *puVar1 = 0;
      Sleep(100);
      FUN_180036460(puVar1);
      goto LAB_180023f98;
    }
    FUN_180063ef0((uint *)(lVar4 + 0x1300));
    local_68[1] = 0x40;
    local_68[2] = param_1;
    *(int *)(local_68 + 3) = param_2;
    *(int *)((longlong)local_68 + 0x1c) = param_3;
    *(uint *)(local_68 + 4) = param_4;
    *(uint *)((longlong)local_68 + 0x24) = param_5;
    *(int *)(local_68 + 5) = param_6;
    *(int *)((longlong)local_68 + 0x2c) = param_7;
    *(int *)(local_68 + 6) = param_8;
    *(undefined8 **)((longlong)local_68 + 0x34) = param_9;
    *(char *)((longlong)local_68 + 0x3c) = param_10;
    *(byte *)(local_68 + 8) = param_11;
    *(byte **)((longlong)local_68 + 0x44) = local_70;
    puVar3 = (undefined8 *)((longlong)local_68 + 0x53U & 0xfffffffffffffff8);
    *puVar3 = 0;
    *local_68 = local_60;
    *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
    if (*(char *)(lVar4 + 0x1501) != '\0') {
      *puVar1 = 0;
      SetEvent(*(HANDLE *)(lVar4 + 0x1380));
      goto LAB_180023fdc;
    }
  }
  *puVar1 = 0;
LAB_180023fdc:
  if (param_11 == 0) {
    FUN_180036c30(param_1[0x668] + 0x12c0);
  }
  return (ulonglong)local_70[0];
}

