/*
 * FUN_1000f975 at 1000f975
 * undefined4 __fastcall FUN_1000f975(int param_1, int * param_2)
 * Address ranges: 1000f975-1000fcac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1000f975(int param_1,int *param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_21c;
  uint local_218;
  uint local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  undefined2 local_174;
  undefined4 local_172;
  undefined4 local_16e;
  undefined4 local_168;
  int local_164;
  uint local_160;
  undefined4 local_15c;
  undefined1 local_158 [288];
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  int local_2c;
  int local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 *local_18;
  int local_14;
  uint local_c;
  uint local_8;
  
  local_168 = 0;
  local_164 = 0;
  local_160 = 0;
  local_15c = 0;
  local_17c = 4;
  puVar2 = local_158;
  do {
    *(undefined4 *)(puVar2 + 0xc) = 0;
    *(undefined4 *)(puVar2 + 0x10) = 0;
    *(undefined4 *)(puVar2 + 0x14) = 0;
    local_17c = local_17c - 1;
    puVar2 = puVar2 + 0x18;
  } while (local_17c != 0);
  local_38 = 0;
  local_174 = 0xffff;
  local_34 = 0;
  local_30 = 0;
  local_214 = 0;
  local_20c = 0;
  local_210 = 0xff17;
  local_208 = 0xff00;
  local_21c = 1;
  local_218 = 2;
  local_16e = 0xffffffff;
  local_172 = 0xffffffff;
  local_178 = local_17c;
  FUN_1000f935(&local_21c);
  FUN_1000178b(&local_18,0x80);
  FUN_1000178b(&local_24,0x80);
  iVar6 = 0;
LAB_1000fa54:
  pbVar4 = (byte *)(iVar6 * 0x14 + param_1);
  bVar1 = *pbVar4;
  if (bVar1 != 0xff) {
    if ((bVar1 & 0x7f) != 0x1e) {
      iVar6 = iVar6 + 1;
      if ((char)bVar1 < '\0') {
        FUN_1000f4ee(&local_21c,(int *)&local_18,pbVar4);
      }
      else {
        FUN_1000ed62(&local_21c,(int *)&local_18,pbVar4);
      }
      goto LAB_1000fa54;
    }
    local_30 = 1;
    do {
      pbVar4 = (byte *)(iVar6 * 0x14 + param_1);
      if ((char)*pbVar4 < '\0') {
        FUN_1000f4ee(&local_21c,(int *)&local_24,pbVar4);
      }
      else {
        FUN_1000ed62(&local_21c,(int *)&local_24,pbVar4);
      }
      iVar6 = iVar6 + 1;
    } while (*(char *)(param_1 + iVar6 * 0x14) != -1);
  }
  FUN_1000f890(&local_21c,(int *)&local_18,'\x01');
  uVar7 = 0;
  local_178 = local_178 | local_180;
  local_8 = local_17c | local_184;
  uVar8 = 0;
  local_17c = local_8;
  do {
    if (((*(byte *)((int)&local_8 + ((int)uVar8 >> 3)) >> (uVar8 & 7) & 1) != 0) &&
       ((&DAT_100d6070)[uVar8] != '\0')) {
      FUN_1000185b(param_2,uVar8,0,0x30ff02,0xffffffff,0,0);
      uVar7 = uVar7 + 1;
      local_8 = local_17c;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x10);
  local_8 = uVar7;
  FUN_1000185b(param_2,local_21c,0x210,0x8902,0x80000004,uVar7 * 4 + 4,0);
  FUN_1000185b(param_2,local_218,0x210,0x8902,0x80000004,uVar7 * 4 + 8,0);
  FUN_1000185b(param_2,local_214,0x210,0x8902,0x80000004,uVar7 * 4 + 0xc,0);
  local_2c = param_2[1] - *param_2;
  FUN_1000180d(param_2,local_18,local_14 - (int)local_18);
  uVar7 = 0x10;
  do {
    uVar8 = uVar7 - 1;
    local_8 = local_17c;
    if (((*(byte *)((int)&local_8 + ((int)uVar8 >> 3)) >> (uVar8 & 7) & 1) != 0) &&
       ((&UNK_100d606f)[uVar7] != '\0')) {
      FUN_1000185b(param_2,uVar8,0,0x8f02,0xffffffff,0,0);
    }
    uVar7 = uVar8;
  } while (uVar8 != 0);
  FUN_1000185b(param_2,0xffffffff,0,0xc301,0xffffffff,0,0);
  local_28 = param_2[1] - *param_2;
  FUN_1000180d(param_2,local_24,local_20 - (int)local_24);
  for (local_8 = 0; local_8 < local_160; local_8 = local_8 + 1) {
    iVar6 = local_164 + 8 + local_8 * 0x20;
    local_c = 0;
    if (*(int *)(iVar6 + 0xc) != 0) {
      do {
        uVar7 = *(uint *)(*(int *)(iVar6 + 8) + local_c * 4);
        if ((int)uVar7 < 0) {
          iVar5 = (uVar7 & 0x7fffffff) + local_28;
        }
        else {
          iVar5 = uVar7 + local_2c;
        }
        *(int *)(iVar5 + -4 + *param_2) = (*(int *)(iVar6 + 4) - iVar5) + local_28;
        local_c = local_c + 1;
      } while (local_c < *(uint *)(iVar6 + 0xc));
    }
  }
  thunk_FUN_100d0aac(local_24);
  thunk_FUN_100d0aac(local_18);
  uVar3 = FUN_1000fcad((int)&local_21c);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

