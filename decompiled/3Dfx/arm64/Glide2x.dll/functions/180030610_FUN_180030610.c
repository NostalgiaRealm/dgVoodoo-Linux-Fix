/*
 * FUN_180030610 at 180030610
 * uint __cdecl FUN_180030610(longlong * param_1, uint param_2, int param_3, uint param_4, int param_5, char param_6, longlong param_7, byte param_8)
 * Address ranges: 180030610-180030793
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180030610(longlong *param_1,uint param_2,int param_3,uint param_4,int param_5,char param_6,
                  longlong param_7,byte param_8)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  byte local_60 [8];
  longlong local_58;
  
  if (*(int *)(param_1[0x638] + 0x1300) == 0) {
    uVar1 = FUN_180023858(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return uVar1;
  }
  lVar4 = param_1[0x638];
  local_60[0] = 0;
  local_58 = lVar4 + 0x1000;
  FUN_180042aa0((uint *)(lVar4 + 0x12c0));
  if (*(char *)(local_58 + 0x500) == '\0') {
LAB_180030738:
    puVar2 = *(undefined8 **)(lVar4 + 0x14e0);
    *puVar2 = param_1;
    *(uint *)(puVar2 + 1) = param_2;
    *(int *)((longlong)puVar2 + 0xc) = param_3;
    *(uint *)(puVar2 + 2) = param_4;
    *(int *)((longlong)puVar2 + 0x14) = param_5;
    *(char *)(puVar2 + 3) = param_6;
    *(longlong *)((longlong)puVar2 + 0x1c) = param_7;
    *(byte *)((longlong)puVar2 + 0x24) = param_8;
    puVar2[5] = local_60;
    FUN_180030798(puVar2);
  }
  else {
    puVar2 = (undefined8 *)FUN_180042970(lVar4 + 0x12c0,0x30);
    if (puVar2 == (undefined8 *)0x0) {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      Sleep(100);
      FUN_180042aa0((uint *)(lVar4 + 0x12c0));
      goto LAB_180030738;
    }
    FUN_1800609c0((uint *)(lVar4 + 0x1300));
    puVar2[1] = 0x30;
    puVar2[2] = param_1;
    *(uint *)(puVar2 + 3) = param_2;
    *(int *)((longlong)puVar2 + 0x1c) = param_3;
    *(uint *)(puVar2 + 4) = param_4;
    *(int *)((longlong)puVar2 + 0x24) = param_5;
    *(char *)(puVar2 + 5) = param_6;
    *(longlong *)((longlong)puVar2 + 0x2c) = param_7;
    *(byte *)((longlong)puVar2 + 0x34) = param_8;
    puVar2[7] = local_60;
    puVar3 = (undefined8 *)((longlong)puVar2 + 0x47U & 0xfffffffffffffff8);
    *puVar3 = 0;
    *puVar2 = FUN_180030798;
    *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
    if (*(char *)(local_58 + 0x501) != '\0') {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      SetEvent(*(HANDLE *)(lVar4 + 0x1380));
      goto LAB_180030764;
    }
  }
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
LAB_180030764:
  FUN_180043250(param_1[0x638] + 0x12c0);
  return (uint)local_60[0];
}

