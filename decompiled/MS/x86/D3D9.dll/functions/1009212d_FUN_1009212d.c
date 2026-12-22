/*
 * FUN_1009212d at 1009212d
 * undefined __fastcall FUN_1009212d(void * param_1)
 * Address ranges: 1009212d-100921e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009212d(void *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint local_8;
  
  FUN_100d150c((int *)((int)param_1 + 0x68e8),0,0x380);
  uVar3 = 0;
  do {
    uVar2 = 0;
    do {
      uVar1 = (&DAT_100e074c)[uVar2 * 2];
      *(uint *)((int)param_1 + uVar2 * 4 + uVar3 * 0x38 + 0x68e8) = uVar1;
      if ((&DAT_100e0748)[uVar2 * 8] != '\0') {
        FUN_100929bb(param_1,uVar3,uVar2,uVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0xe);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  local_8 = 0;
  do {
    uVar3 = 0;
    do {
      uVar2 = (&DAT_100e074c)[uVar3 * 2];
      *(uint *)((int)param_1 + uVar3 * 4 + local_8 * 0x38 + 0x6c68) = uVar2;
      if (((&DAT_100e0748)[uVar3 * 8] != '\0') && (uVar3 != 10)) {
        FUN_100929bb(param_1,local_8 + 0x100,uVar3,uVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0xe);
    local_8 = local_8 + 1;
  } while (local_8 < 5);
  return;
}

