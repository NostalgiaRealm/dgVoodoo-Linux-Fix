/*
 * FUN_180023c58 at 180023c58
 * ulonglong __cdecl FUN_180023c58(longlong * param_1, uint param_2, int param_3, undefined4 param_4, LONG param_5, LONG param_6, LONG param_7, LONG param_8, byte param_9)
 * Address ranges: 180023c58-180023df3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180023c58(longlong *param_1,uint param_2,int param_3,undefined4 param_4,LONG param_5,
                       LONG param_6,LONG param_7,LONG param_8,byte param_9)

{
  uint *puVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  byte local_70 [8];
  undefined8 *local_68;
  code *local_60;
  
  if (*(int *)(param_1[0x668] + 0x1300) == 0) {
    uVar2 = FUN_180018078(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return uVar2;
  }
  lVar4 = param_1[0x668];
  local_70[0] = 0;
  local_60 = FUN_180023df8;
  puVar1 = (uint *)(lVar4 + 0x12c0);
  FUN_180036460(puVar1);
  if (*(char *)(lVar4 + 0x1500) == '\0') {
LAB_180023d8c:
    puVar3 = *(undefined8 **)(lVar4 + 0x14e0);
    *puVar3 = param_1;
    *(uint *)(puVar3 + 1) = param_2;
    *(int *)((longlong)puVar3 + 0xc) = param_3;
    *(char *)(puVar3 + 2) = (char)param_4;
    *(LONG *)((longlong)puVar3 + 0x14) = param_5;
    *(LONG *)(puVar3 + 3) = param_6;
    *(LONG *)((longlong)puVar3 + 0x1c) = param_7;
    *(LONG *)(puVar3 + 4) = param_8;
    *(byte *)((longlong)puVar3 + 0x24) = param_9;
    puVar3[5] = local_70;
    (*local_60)();
  }
  else {
    local_68 = (undefined8 *)FUN_180036320((longlong)puVar1,0x30);
    if (local_68 == (undefined8 *)0x0) {
      *puVar1 = 0;
      Sleep(100);
      FUN_180036460(puVar1);
      goto LAB_180023d8c;
    }
    FUN_180063ef0((uint *)(lVar4 + 0x1300));
    local_68[1] = 0x30;
    local_68[2] = param_1;
    *(uint *)(local_68 + 3) = param_2;
    *(int *)((longlong)local_68 + 0x1c) = param_3;
    *(char *)(local_68 + 4) = (char)param_4;
    *(LONG *)((longlong)local_68 + 0x24) = param_5;
    *(LONG *)(local_68 + 5) = param_6;
    *(LONG *)((longlong)local_68 + 0x2c) = param_7;
    *(LONG *)(local_68 + 6) = param_8;
    *(byte *)((longlong)local_68 + 0x34) = param_9;
    local_68[7] = local_70;
    puVar3 = (undefined8 *)((longlong)local_68 + 0x47U & 0xfffffffffffffff8);
    *puVar3 = 0;
    *local_68 = local_60;
    *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
    if (*(char *)(lVar4 + 0x1501) != '\0') {
      *puVar1 = 0;
      SetEvent(*(HANDLE *)(lVar4 + 0x1380));
      goto LAB_180023dc0;
    }
  }
  *puVar1 = 0;
LAB_180023dc0:
  FUN_180036c30(param_1[0x668] + 0x12c0);
  return (ulonglong)local_70[0];
}

