/*
 * FUN_100b7438 at 100b7438
 * undefined FUN_100b7438(void)
 * Address ranges: 100b7438-100b7577
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100b7438(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int local_b0;
  int iStack_ac;
  undefined4 local_a8;
  undefined1 local_a4;
  ulonglong local_a0;
  undefined8 local_98;
  uint local_90;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined2 local_8a;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_a0 = 0x4e475349;
  local_98 = 0x800000000;
  local_a8 = 0x210;
  local_a4 = 1;
  local_b0 = FUN_1011e290(0x210);
  iStack_ac = local_b0;
  FUN_1010baf8(&local_b0,&local_a0,0x10);
  uVar4 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  do {
    uVar6 = 0xf;
    if (uVar4 == 0) {
      pcVar3 = s_SV_POSITION_1014bb60;
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
      if (uVar4 == 1) {
        pcVar3 = s_TEXCOORD_1014ab08;
        uVar6 = 3;
      }
      else {
        pcVar3 = (char *)0x0;
      }
    }
    uVar2 = FUN_1010bc38(&local_80,pcVar3);
    local_a0 = (ulonglong)uVar2;
    local_8b = *(undefined1 *)(uVar4 + param_2 + 0x73);
    local_98 = CONCAT44(3,uVar5);
    local_8a = 0;
    local_90 = uVar4;
    local_8c = uVar6;
    FUN_1010baf8(&local_b0,&local_a0,0x18);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 2);
  FUN_1010bf68(&local_b0,2,&local_80);
  iVar1 = local_b0;
  FUN_1010baf8(param_1,local_b0,iStack_ac - local_b0);
  FUN_1011e2b0(iVar1);
  return 1;
}

