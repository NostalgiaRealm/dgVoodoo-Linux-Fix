/*
 * FUN_1800a9284 at 1800a9284
 * undefined8 __fastcall FUN_1800a9284(longlong * param_1)
 * Address ranges: 1800a9284-1800a9410
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined8 FUN_1800a9284(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined1 local_1038 [4096];
  undefined8 uStack_38;
  
  uStack_38 = 0x1800a9297;
  FUN_1800fa68c(local_1038,0,0x1000);
  uVar4 = 0;
  iVar5 = 3;
  do {
    cVar2 = (**(code **)(*param_1 + 0x158))(param_1,uVar4,local_1038);
    if (cVar2 == '\0') {
      cVar2 = '\0';
      goto LAB_1800a92dd;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 3);
  cVar2 = '\x01';
LAB_1800a92dd:
  if (cVar2 != '\0') {
    uVar6 = 0;
    do {
      cVar3 = (&DAT_18010dea4)[uVar6 * 8];
      *(char *)((longlong)param_1 + uVar6 * 4 + 0x98) = cVar3;
      if (cVar3 == -1) {
        cVar3 = FUN_1800a8ef0(param_1,iVar5,(&DAT_18010dea0)[uVar6 * 2],0);
        if (cVar3 != '\0') {
          *(char *)((longlong)param_1 + uVar6 * 4 + 0x98) = (char)iVar5;
          iVar5 = iVar5 + 1;
          goto LAB_1800a9324;
        }
LAB_1800a93cc:
        cVar2 = '\0';
        break;
      }
LAB_1800a9324:
      cVar3 = (&DAT_18010dea5)[uVar6 * 8];
      *(char *)((longlong)param_1 + uVar6 * 4 + 0x99) = cVar3;
      if (cVar3 == -1) {
        cVar3 = FUN_1800a8ef0(param_1,iVar5,(&DAT_18010dea0)[uVar6 * 2],8);
        if (cVar3 == '\0') goto LAB_1800a93cc;
        *(char *)((longlong)param_1 + uVar6 * 4 + 0x99) = (char)iVar5;
        iVar5 = iVar5 + 1;
      }
      cVar3 = (&DAT_18010dea6)[uVar6 * 8];
      *(char *)((longlong)param_1 + uVar6 * 4 + 0x9a) = cVar3;
      if (cVar3 == -1) {
        cVar3 = FUN_1800a8ef0(param_1,iVar5,(&DAT_18010dea0)[uVar6 * 2],0x10);
        if (cVar3 == '\0') goto LAB_1800a93cc;
        *(char *)((longlong)param_1 + uVar6 * 4 + 0x9a) = (char)iVar5;
        iVar5 = iVar5 + 1;
      }
      cVar3 = (&DAT_18010dea7)[uVar6 * 8];
      *(char *)((longlong)param_1 + uVar6 * 4 + 0x9b) = cVar3;
      if (cVar3 == -1) {
        cVar3 = FUN_1800a8ef0(param_1,iVar5,(&DAT_18010dea0)[uVar6 * 2],0x18);
        if (cVar3 == '\0') goto LAB_1800a93cc;
        *(char *)((longlong)param_1 + uVar6 * 4 + 0x9b) = (char)iVar5;
        iVar5 = iVar5 + 1;
      }
      uVar4 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar4;
    } while (uVar4 < 0xe);
  }
  lVar1 = param_1[7];
  if ((*(int *)(lVar1 + 0x122) == -0x3333333d) && (*(int *)(lVar1 + 0x126) == -0x3333333d)) {
    *(int *)((longlong)param_1 + 0x1cf5c) = *(int *)((longlong)param_1 + 0x1cf5c) + 1;
  }
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),cVar2);
}

