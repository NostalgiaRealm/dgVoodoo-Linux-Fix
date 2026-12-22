/*
 * FUN_1009e168 at 1009e168
 * uint __fastcall FUN_1009e168(int param_1)
 * Address ranges: 1009e168-1009e24e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1009e168(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  byte bVar5;
  uint uVar4;
  undefined8 *puVar6;
  undefined4 local_5c [2];
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_24;
  undefined1 local_1c [4];
  int *local_18 [5];
  
  local_54 = 0x10000;
  local_5c[0] = 1;
  local_44 = 1;
  local_4c = (*(int *)(param_1 + 0x28) + 0xffU & 0xffffff00) << 10;
  uVar4 = 0;
  local_40 = 1;
  local_3e = 1;
  local_38 = 1;
  local_30 = 1;
  puVar6 = &local_24;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)puVar6 = 0;
    puVar6 = (undefined8 *)((int)puVar6 + 4);
  }
  local_50 = 0;
  local_48 = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 0xc) * 0x18 + *(int *)(param_1 + 8));
  uVar2 = (**(code **)(*piVar1 + 0x6c))
                    (piVar1,&DAT_100b6714,0,local_5c,0xac3,0,&DAT_100b4198,local_18);
  if (-1 < (int)uVar2) {
    local_24 = (**(code **)(*local_18[0] + 0x2c))(local_18[0]);
    uVar2 = (**(code **)(*local_18[0] + 0x20))(local_18[0],0,0,local_1c);
    if (-1 < (int)uVar2) {
      if (*(int *)(param_1 + 0x4c) == 0) {
        uVar2 = FUN_1009e24f((void *)(param_1 + 0x48),(undefined4 *)&local_24);
        if ((char)uVar2 != '\0') {
          uVar4 = 1;
          goto LAB_1009e23b;
        }
      }
      else {
        uVar2 = FUN_1009e2c2((void *)(param_1 + 0x48),*(int *)(param_1 + 0x54) + 1,
                             (undefined4 *)&local_24);
        uVar4 = (uVar2 & 0xff) << 8;
      }
    }
    bVar5 = (byte)(uVar4 >> 8);
    uVar4 = (uint)bVar5;
    if (bVar5 == 0) {
      uVar2 = (**(code **)(*local_18[0] + 8))(local_18[0]);
    }
  }
LAB_1009e23b:
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar4);
}

