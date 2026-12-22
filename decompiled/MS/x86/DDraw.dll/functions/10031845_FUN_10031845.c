/*
 * FUN_10031845 at 10031845
 * undefined4 __fastcall FUN_10031845(void * param_1, uint param_2, int param_3)
 * Address ranges: 10031845-100318e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10031845(void *param_1,uint param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_30 [8];
  void *local_10;
  uint local_c;
  
  iVar5 = 0;
  pcVar2 = (&PTR_DAT_10069a2c)[*(int *)((int)param_1 + 0x40) * 0x6a];
  cVar1 = *pcVar2;
  local_c = 0xffffffff;
  do {
    if (cVar1 == -1) {
      if (local_c < 6) {
        local_10 = param_1;
        puVar3 = FUN_10024666(param_1,local_30,(&DAT_10064ce0)[local_c]);
        puVar6 = (undefined4 *)(param_3 + 0x48);
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar6 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar6 = puVar6 + 1;
        }
        if (*(int *)(param_3 + 0x48) != 0) {
          return (&DAT_10064ce0)[local_c];
        }
      }
      return 0xffffffff;
    }
    uVar4 = 0;
    do {
      if (((&DAT_10064ce0)[uVar4] == (uint)(byte)pcVar2[iVar5]) &&
         ((param_2 == 0 || (param_2 == (byte)(&DAT_10064cd8)[uVar4])))) break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 6);
    if (local_c <= uVar4) {
      uVar4 = local_c;
    }
    iVar5 = iVar5 + 1;
    cVar1 = pcVar2[iVar5];
    local_c = uVar4;
  } while( true );
}

