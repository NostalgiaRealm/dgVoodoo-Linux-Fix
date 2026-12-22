/*
 * FUN_1001ed86 at 1001ed86
 * undefined1 __fastcall FUN_1001ed86(undefined4 param_1, undefined1 param_2, uint param_3, int * param_4, undefined4 param_5, undefined1 param_6)
 * Address ranges: 1001ed86-1001ef5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall
FUN_1001ed86(int param_1,undefined1 param_2,uint param_3,int *param_4,undefined4 param_5,
            undefined1 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  uint local_e4;
  undefined1 local_e0;
  byte local_df;
  byte local_de;
  byte local_dd;
  byte local_dc;
  undefined2 local_db;
  undefined1 local_d9;
  int local_d8 [12];
  undefined1 *local_a8;
  undefined2 local_a4;
  int local_a0 [7];
  undefined1 local_81 [53];
  undefined1 local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  int local_10;
  
  local_e4 = param_3;
  uVar3 = 0;
  local_db = 0;
  local_d9 = 0;
  local_e0 = param_2;
  FUN_10061abc(local_d8,0,0x90);
  local_df = (byte)(local_e4 >> 7) & 1;
  local_dd = (byte)(local_e4 >> 10) & 1;
  local_de = (byte)(local_e4 >> 8) & 1;
  local_4c = param_6;
  local_dc = local_dd;
  FUN_10061abc(local_a0,0,0x54);
  FUN_10061abc(local_d8,0,0x38);
  local_a8 = local_81;
  local_a4 = 0x10;
  local_a0[3] = 0x110800;
  local_a0[2] = 0x210800;
  local_a0[1] = 0x310800;
  local_a0[0] = 0x410800;
  local_a0[4] = 0x110400;
  local_a0[5] = 0x410400;
  local_d8[0] = param_1;
  FUN_1001b590(&local_e4);
  local_40 = 0x43425844;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 1;
  local_28 = 0;
  local_24 = 3;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  FUN_100577ef(param_4,&local_40,0x2c);
  *(int *)(*param_4 + 0x20) = param_4[1] - *param_4;
  FUN_1000695b(&local_14,0x800);
  uVar1 = FUN_1001eaca(&local_14,&local_e4);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_1001b726(param_4,(int)&local_e4);
    if ((char)uVar1 != '\0') {
      *(int *)(*param_4 + 0x24) = param_4[1] - *param_4;
      iVar2 = FUN_1001b85f(param_4,(int)&local_e4);
      if (iVar2 != 0) {
        *(int *)(*param_4 + 0x28) = param_4[1] - *param_4;
        FUN_100577ef(param_4,local_14,local_10 - (int)local_14);
        *(int *)(*param_4 + 0x18) = param_4[1] - *param_4;
        iVar2 = *param_4;
        FUN_1005ce51(iVar2,param_4[1] - iVar2,(undefined4 *)(iVar2 + 4));
        uVar3 = 1;
      }
    }
  }
  thunk_FUN_10061061(local_14);
  return uVar3;
}

