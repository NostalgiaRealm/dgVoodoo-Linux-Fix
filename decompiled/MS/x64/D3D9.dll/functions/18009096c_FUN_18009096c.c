/*
 * FUN_18009096c at 18009096c
 * bool __fastcall FUN_18009096c(longlong param_1)
 * Address ranges: 18009096c-180090bc5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18009096c(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_48;
  int local_44;
  int local_3c;
  int local_38;
  
  FUN_1800abcec(param_1,(undefined8 *)&local_48);
  if (*(int *)(param_1 + 0x44) - 3U < 3) {
    if (*(longlong *)(param_1 + 0x198) != 0) goto LAB_180090b75;
    FUN_18008d4ec((longlong *)(param_1 + 0x180),*(undefined4 *)(param_1 + 0x24),
                  *(undefined4 *)(param_1 + 0x28),*(uint *)(param_1 + 0x30),
                  *(uint *)(param_1 + 0x34),1,local_48,local_44,0,0,0,8,0,0,0,'\0','\0');
    uVar3 = 0;
    uVar2 = 0x48;
    uVar1 = *(uint *)(param_1 + 0x34);
    local_3c = 0;
  }
  else {
    if (*(longlong *)(param_1 + 0x198) == 0) {
      FUN_18008d4ec((longlong *)(param_1 + 0x180),*(undefined4 *)(param_1 + 0x24),
                    *(undefined4 *)(param_1 + 0x28),*(uint *)(param_1 + 0x30),
                    *(uint *)(param_1 + 0x34),1,local_48,local_44,local_3c,0,0,0x28,0,
                    -(uint)(*(uint *)(param_1 + 0x34) != 1) & 4,0,'\0','\0');
    }
    if (*(longlong *)(param_1 + 0x1d8) != 0) goto LAB_180090b75;
    uVar1 = *(uint *)(param_1 + 0x34);
    uVar3 = -(uint)(uVar1 != 1) & 4;
    uVar2 = 0x28;
    local_38 = 0;
  }
  FUN_18008d4ec((longlong *)(param_1 + 0x1c0),*(undefined4 *)(param_1 + 0x24),
                *(undefined4 *)(param_1 + 0x28),*(uint *)(param_1 + 0x30),uVar1,1,local_48,local_44,
                local_3c,local_38,0,uVar2,0,uVar3,0,'\0','\0');
LAB_180090b75:
  if ((*(longlong *)(param_1 + 0x198) == 0) || (*(longlong *)(param_1 + 0x1d8) == 0)) {
    FUN_18008d848((longlong *)(param_1 + 0x180),*(uint *)(param_1 + 0x30),*(uint *)(param_1 + 0x34))
    ;
    FUN_18008d848((longlong *)(param_1 + 0x1c0),*(uint *)(param_1 + 0x30),*(uint *)(param_1 + 0x34))
    ;
  }
  return *(longlong *)(param_1 + 0x198) != 0;
}

