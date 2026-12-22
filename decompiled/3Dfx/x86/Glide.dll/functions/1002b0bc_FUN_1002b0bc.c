/*
 * FUN_1002b0bc at 1002b0bc
 * undefined4 __fastcall FUN_1002b0bc(int param_1)
 * Address ranges: 1002b0bc-1002b324
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1002b0bc(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int *local_50 [6];
  int *local_38 [3];
  int *local_2c [3];
  int *local_20 [3];
  int *local_14;
  undefined1 local_10 [4];
  undefined1 local_c [8];
  
  local_58 = 0;
  local_54 = 0;
  FUN_100425b3(*(void **)(*(int *)(param_1 + 0x138) + 0x3180),
               *(int *)(*(int *)(param_1 + 0x138) + 0x3184),2,(int)&local_58,0);
  iVar6 = *(int *)(param_1 + 0x138);
  iVar5 = *(int *)(*(int *)(iVar6 + 4) + 0x3f);
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  *(int *)(param_1 + 0x28) = iVar5;
  local_64 = 0;
  local_68 = (int *)0x0;
  uVar4 = *(undefined4 *)(iVar6 + 0xa4);
  uVar1 = *(undefined4 *)(iVar6 + 0xa0);
  local_60 = uVar1;
  local_5c = uVar4;
  uVar2 = FUN_1002df81((void *)(param_1 + 0x344),uVar1,uVar4,iVar5,
                       *(byte *)(*(int *)(iVar6 + 4) + 0x54),&local_64,&local_68);
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_1002dd2f((void *)(param_1 + 0x13c),uVar1,uVar4,*(int *)(param_1 + 0x28),local_50,
                         local_50 + 3,local_50 + 6,local_50 + 9,local_50 + 0xc,local_50 + 0xf);
    if ((char)uVar3 != '\0') {
      uVar3 = FUN_1002dd2f((void *)(param_1 + 0x240),uVar1,uVar4,*(int *)(param_1 + 0x28),
                           local_50 + 1,local_50 + 4,local_50 + 7,local_50 + 10,local_50 + 0xd,
                           local_10);
      if ((char)uVar3 != '\0') {
        uVar4 = FUN_1002dd2f((void *)(param_1 + 0x344),uVar1,uVar4,*(int *)(param_1 + 0x28),
                             local_50 + 2,local_50 + 5,local_50 + 8,local_50 + 0xb,local_50 + 0xe,
                             local_c);
        if ((char)uVar4 != '\0') {
          FUN_1002e054(param_1 + 0x344);
          uVar2 = 0;
          *(undefined4 *)(param_1 + 0x438) = local_64;
          iVar6 = 0;
          *(int **)(param_1 + 0x43c) = local_68;
          do {
            FUN_1002defe((int *)(param_1 + 0x13c + iVar6));
            *(int **)(param_1 + 0x1e8 + iVar6) = local_50[uVar2];
            *(int **)(param_1 + 0x1ec + iVar6) = local_50[uVar2 + 3];
            *(int **)(param_1 + 0x1f0 + iVar6) = local_50[uVar2 + 6];
            *(int **)(param_1 + 500 + iVar6) = local_50[uVar2 + 9];
            *(int **)(param_1 + 0x1f8 + iVar6) = local_50[uVar2 + 0xc];
            iVar5 = uVar2 * 4;
            uVar2 = uVar2 + 1;
            *(undefined4 *)(param_1 + 0x1fc + iVar6) = *(undefined4 *)(local_10 + iVar5 + -4);
            *(undefined4 *)(param_1 + 0x164 + iVar6) = local_60;
            *(undefined4 *)(param_1 + 0x168 + iVar6) = local_5c;
            *(undefined4 *)(param_1 + 0x16c + iVar6) = *(undefined4 *)(param_1 + 0x28);
            iVar6 = iVar6 + 0x104;
          } while (uVar2 < 3);
          return CONCAT31((int3)((uint)local_5c >> 8),1);
        }
        (**(code **)(*local_50[1] + 8))(local_50[1]);
        (**(code **)(*local_50[3] + 8))(local_50[3]);
        (**(code **)(*local_50[5] + 8))(local_50[5]);
        (**(code **)(*local_38[1] + 8))(local_38[1]);
        (**(code **)(*local_2c[0] + 8))(local_2c[0]);
        (**(code **)(*local_2c[2] + 8))(local_2c[2]);
      }
      (**(code **)(*local_50[0] + 8))(local_50[0]);
      (**(code **)(*local_50[2] + 8))(local_50[2]);
      (**(code **)(*local_50[4] + 8))(local_50[4]);
      (**(code **)(*local_38[0] + 8))(local_38[0]);
      (**(code **)(*local_38[2] + 8))(local_38[2]);
      (**(code **)(*local_2c[1] + 8))(local_2c[1]);
    }
    (**(code **)(*local_68 + 8))(local_68);
    uVar2 = (**(code **)(*local_68 + 8))(local_68);
  }
  return uVar2 & 0xffffff00;
}

