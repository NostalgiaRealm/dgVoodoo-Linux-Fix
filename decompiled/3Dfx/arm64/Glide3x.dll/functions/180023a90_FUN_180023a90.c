/*
 * FUN_180023a90 at 180023a90
 * undefined1 __cdecl FUN_180023a90(longlong * param_1, uint param_2, int param_3, uint param_4, int param_5, char param_6, longlong param_7, byte param_8)
 * Address ranges: 180023a90-180023c13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_180023a90(longlong *param_1,uint param_2,int param_3,uint param_4,int param_5,char param_6,
             longlong param_7,byte param_8)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined1 local_70 [8];
  undefined8 *local_68;
  code *local_60;
  
  if (*(int *)(param_1[0x668] + 0x1300) == 0) {
    uVar2 = FUN_180017e80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return uVar2;
  }
  lVar4 = param_1[0x668];
  local_70[0] = 0;
  local_60 = FUN_180023c18;
  puVar1 = (uint *)(lVar4 + 0x12c0);
  FUN_180036460(puVar1);
  if (*(char *)(lVar4 + 0x1500) == '\0') {
LAB_180023bb4:
    puVar3 = *(undefined8 **)(lVar4 + 0x14e0);
    *puVar3 = param_1;
    *(uint *)(puVar3 + 1) = param_2;
    *(int *)((longlong)puVar3 + 0xc) = param_3;
    *(uint *)(puVar3 + 2) = param_4;
    *(int *)((longlong)puVar3 + 0x14) = param_5;
    *(char *)(puVar3 + 3) = param_6;
    *(longlong *)((longlong)puVar3 + 0x1c) = param_7;
    *(byte *)((longlong)puVar3 + 0x24) = param_8;
    puVar3[5] = local_70;
    (*local_60)();
  }
  else {
    local_68 = (undefined8 *)FUN_180036320((longlong)puVar1,0x30);
    if (local_68 == (undefined8 *)0x0) {
      *puVar1 = 0;
      Sleep(100);
      FUN_180036460(puVar1);
      goto LAB_180023bb4;
    }
    FUN_180063ef0((uint *)(lVar4 + 0x1300));
    local_68[1] = 0x30;
    local_68[2] = param_1;
    *(uint *)(local_68 + 3) = param_2;
    *(int *)((longlong)local_68 + 0x1c) = param_3;
    *(uint *)(local_68 + 4) = param_4;
    *(int *)((longlong)local_68 + 0x24) = param_5;
    *(char *)(local_68 + 5) = param_6;
    *(longlong *)((longlong)local_68 + 0x2c) = param_7;
    *(byte *)((longlong)local_68 + 0x34) = param_8;
    local_68[7] = local_70;
    puVar3 = (undefined8 *)((longlong)local_68 + 0x47U & 0xfffffffffffffff8);
    *puVar3 = 0;
    *local_68 = local_60;
    *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
    if (*(char *)(lVar4 + 0x1501) != '\0') {
      *puVar1 = 0;
      SetEvent(*(HANDLE *)(lVar4 + 0x1380));
      goto LAB_180023be4;
    }
  }
  *puVar1 = 0;
LAB_180023be4:
  FUN_180036c30(param_1[0x668] + 0x12c0);
  return local_70[0];
}

