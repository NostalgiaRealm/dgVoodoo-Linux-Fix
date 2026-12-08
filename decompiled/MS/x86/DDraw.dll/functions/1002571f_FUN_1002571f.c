/*
 * FUN_1002571f at 1002571f
 * undefined __fastcall FUN_1002571f(uint param_1)
 * Address ranges: 1002571f-100257e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002571f(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  LPVOID pvVar3;
  LPVOID extraout_ECX;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint local_8;
  
  local_8 = param_1;
  piVar2 = (int *)FUN_100367d5(&local_8);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      FUN_1003645c(*piVar2);
      FUN_10060ef1(extraout_ECX);
    }
    FUN_10036816(&local_8);
  }
  uVar5 = 0;
  bVar6 = DAT_1006c23c == 0;
  pvVar3 = DAT_1006c24c;
  uVar4 = DAT_1006c23c;
  if (!bVar6) {
    do {
      puVar1 = (uint *)((int)pvVar3 + uVar5 * 4);
      if (*puVar1 == param_1) {
        uVar4 = uVar4 - 1;
        pvVar3 = DAT_1006c24c;
        if (uVar4 - uVar5 != 0) {
          FUN_10061090(puVar1,puVar1 + 1,(uVar4 - uVar5) * 4);
          pvVar3 = DAT_1006c24c;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar4);
    bVar6 = uVar4 == 0;
    DAT_1006c23c = uVar4;
  }
  if (bVar6) {
    thunk_FUN_10060ef1(DAT_100707b0);
    DAT_100707b0 = (LPVOID)0x0;
    DAT_100707b4 = 0;
    DAT_100707bc = 0;
    DAT_100707b8 = 0;
    thunk_FUN_10060ef1(DAT_1006c24c);
    DAT_1006c24c = (LPVOID)0x0;
    FUN_1002913e();
    FUN_10001cd7();
  }
  return;
}

