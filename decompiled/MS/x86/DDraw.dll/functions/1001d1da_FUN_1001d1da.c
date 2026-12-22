/*
 * FUN_1001d1da at 1001d1da
 * uint * __fastcall FUN_1001d1da(int * param_1, uint * param_2, uint param_3, uint param_4, undefined4 param_5, int param_6, uint * param_7, byte param_8)
 * Address ranges: 1001d1da-1001d4cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __fastcall
FUN_1001d1da(int *param_1,uint *param_2,uint param_3,uint param_4,undefined4 param_5,int param_6,
            uint *param_7,byte param_8)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  uint *local_18;
  uint *local_c;
  
  bVar7 = (param_8 ^ 1) + 3;
  if ((param_7 == (uint *)0x0) || (puVar2 = param_7, (*param_2 & 0x20000) == 0)) {
    puVar2 = (uint *)0x0;
  }
  puVar2 = (uint *)FUN_1001c3c6(param_1,param_2,param_3,param_4,puVar2);
  local_c = puVar2;
  if (puVar2 == param_7) goto LAB_1001d4b9;
  bVar6 = 0;
  if (*(char *)((int)param_2 + 6) != '\0') {
    bVar6 = 2;
  }
  bVar6 = bVar6 | *(char *)((int)param_2 + 5) != '\0';
  if (bVar6 == 0) {
    if (param_7 != (uint *)0x0) {
      local_c = param_7;
    }
    FUN_1001cf78(param_1,param_2,puVar2,0,param_6,local_c,param_8);
  }
  else {
    local_18 = puVar2;
    if ((bVar6 == 1) || (bVar6 == 2)) {
      uVar4 = FUN_10056b7d((int)(param_2 + 3),(uint)bVar7,'\x01');
      bVar7 = 0xaa;
      if (bVar6 == 1) {
        bVar7 = 0x55;
      }
      FUN_1001cf78(param_1,param_2,puVar2,bVar7,1,uVar4,param_8);
      FUN_1001cf78(param_1,param_2,puVar2,0,1,puVar2,param_8);
      if ((param_7 == (uint *)0x0) || (param_6 != 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        local_18 = param_7;
      }
      FUN_1001bb7b(param_1,(int)param_2);
      FUN_10056c1b((int)(param_2 + 3),uVar4);
      if (!bVar1) {
        FUN_1001b9ba(param_1,(int)param_2);
      }
    }
    else {
      if (bVar6 != 3) goto LAB_1001d4a5;
      puVar3 = param_2 + 3;
      uVar4 = FUN_10056b7d((int)puVar3,(uint)bVar7,'\x01');
      uVar5 = FUN_10056b7d((int)puVar3,(uint)bVar7,'\x01');
      FUN_1001cf78(param_1,param_2,puVar2,0x55,1,uVar4,param_8);
      FUN_1001cf78(param_1,param_2,puVar2,0,1,uVar5,param_8);
      FUN_1001bb7b(param_1,(int)param_2);
      FUN_1001cf78(param_1,param_2,puVar2,0xff,1,uVar5,param_8);
      FUN_1001cf78(param_1,param_2,puVar2,0xaa,1,puVar2,param_8);
      FUN_1001bb7b(param_1,(int)param_2);
      FUN_10056c1b((int)puVar3,uVar5);
      if ((param_7 == (uint *)0x0) || (param_6 != 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
        local_18 = param_7;
      }
      FUN_1001bb7b(param_1,(int)param_2);
      FUN_10056c1b((int)(param_2 + 3),uVar4);
      if (!bVar1) {
        FUN_1001b9ba(param_1,(int)param_2);
      }
    }
    if (local_18 == param_7) {
      FUN_10056c1b((int)(param_2 + 3),(uint)puVar2);
      local_c = param_7;
    }
  }
LAB_1001d4a5:
  if (local_c != puVar2) {
    FUN_10056c1b((int)(param_2 + 3),(uint)puVar2);
  }
LAB_1001d4b9:
  FUN_10056c1b((int)(param_2 + 3),param_4);
  return local_c;
}

