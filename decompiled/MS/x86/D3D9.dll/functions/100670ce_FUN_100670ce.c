/*
 * FUN_100670ce at 100670ce
 * undefined4 __stdcall FUN_100670ce(void * param_1, int param_2, int param_3, int param_4, uint param_5)
 * Address ranges: 100670ce-100671df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100670ce(void *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int local_80 [17];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 local_14;
  undefined4 local_10;
  byte *local_c [2];
  
  iVar2 = param_4;
  local_34 = 0x4e47534f;
  local_30 = 0;
  local_2c = 0;
  local_28 = 8;
  FUN_10036a6e(&local_24,0x210);
  FUN_100c4926(&local_24,&local_34,0x10);
  FUN_100d150c(local_80,0,0x40);
  for (uVar4 = 0; uVar4 < param_5; uVar4 = uVar4 + 1) {
    local_c[0] = (byte *)0x0;
    local_10 = 0;
    bVar1 = *(byte *)(uVar4 + param_3);
    local_14 = 3;
    param_4 = CONCAT13(0xf,(undefined3)param_4);
    FUN_1006c561(param_2,(uint)bVar1,local_c,&local_10,&local_14,(undefined1 *)((int)&param_4 + 3),
                 '\x01');
    local_3c = FUN_100c49b7(local_80,local_c[0]);
    local_38 = local_10;
    local_30 = local_14;
    local_2c = uVar4 & 0xff;
    local_34 = 0;
    local_28 = (uint)CONCAT11(~*(byte *)(iVar2 + (uint)bVar1),param_4._3_1_);
    FUN_100c4926(&local_24,&local_3c,0x18);
  }
  FUN_100c4af5((int *)&local_24,param_5,local_80);
  FUN_100c4926(param_1,local_24,local_20 - (int)local_24);
  uVar3 = thunk_FUN_100d0aac(local_24);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

