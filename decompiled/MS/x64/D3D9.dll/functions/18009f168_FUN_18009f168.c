/*
 * FUN_18009f168 at 18009f168
 * bool __fastcall FUN_18009f168(longlong param_1)
 * Address ranges: 18009f168-18009f37d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18009f168(longlong param_1)

{
  int local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  
  FUN_1800abcec(param_1,(undefined8 *)&local_58);
  if (*(int *)(param_1 + 0x44) - 3U < 3) {
    FUN_180099b20((longlong *)(param_1 + 0x1a4),*(uint *)(param_1 + 0x24),*(uint *)(param_1 + 0x28),
                  *(uint *)(param_1 + 0x30),*(uint *)(param_1 + 0x34),1,local_58,local_54,local_50,
                  0x1688,0x1688,0,0,'\0','\x01',0,'\0');
    local_4c = 0;
  }
  else {
    if (*(longlong *)(param_1 + 0x1b8) == 0) {
      FUN_180099b20((longlong *)(param_1 + 0x1a4),*(uint *)(param_1 + 0x24),
                    *(uint *)(param_1 + 0x28),*(uint *)(param_1 + 0x30),*(uint *)(param_1 + 0x34),1,
                    local_58,local_54,0,0x1688,0x1688,local_4c,0,'\0','\x01',0,'\0');
    }
    if (*(longlong *)(param_1 + 0x208) != 0) goto LAB_18009f32c;
    local_48 = 0;
    local_50 = 0;
  }
  FUN_180099b20((longlong *)(param_1 + 500),*(uint *)(param_1 + 0x24),*(uint *)(param_1 + 0x28),
                *(uint *)(param_1 + 0x30),*(uint *)(param_1 + 0x34),1,local_58,local_54,local_50,
                0x1688,0x1688,local_4c,local_48,'\x01','\x01',0,'\0');
LAB_18009f32c:
  if ((*(longlong *)(param_1 + 0x1b8) == 0) || (*(longlong *)(param_1 + 0x208) == 0)) {
    FUN_180099fe0(param_1 + 0x1a4,1,1);
    FUN_180099fe0(param_1 + 500,1,1);
  }
  return *(longlong *)(param_1 + 0x1b8) != 0;
}

