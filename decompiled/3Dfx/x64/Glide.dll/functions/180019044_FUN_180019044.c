/*
 * FUN_180019044 at 180019044
 * undefined __fastcall FUN_180019044(longlong param_1)
 * Address ranges: 180019044-180019355
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180019044(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  longlong *plVar5;
  longlong lVar6;
  int iVar7;
  undefined1 local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  
  uVar1 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548) + 0xb78);
  local_28 = *(undefined8 *)(param_1 + 0x3210);
  local_20 = *(undefined8 *)(param_1 + 0x3218);
  FUN_180047230(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),2,&local_28);
  FUN_180042444(*(longlong *)(*(longlong *)(param_1 + 0x31b0) + 0x1b900),
                *(ulonglong *)(param_1 + 0x3210),
                *(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1540),
                *(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),uVar1);
  FUN_180042444(*(longlong *)(*(longlong *)(param_1 + 0x31b0) + 0x1b900),
                *(ulonglong *)(param_1 + 0x3218),
                *(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1540),
                *(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),uVar1);
  plVar5 = (longlong *)
           (**(code **)(**(longlong **)(param_1 + 0x3210) + 0x50))
                     (*(longlong **)(param_1 + 0x3210),local_res8);
  FUN_180047524(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),7,*plVar5);
  lVar6 = (**(code **)(**(longlong **)(param_1 + 0x3200) + 0x58))();
  FUN_18004756c(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),6,lVar6);
  FUN_180046dd4(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                *(ulonglong *)(param_1 + 0x3200),0,1,0x80);
  for (iVar7 = 0; iVar7 < *(int *)(*(longlong *)(param_1 + 8) + 0x33); iVar7 = iVar7 + 1) {
    lVar6 = (longlong)iVar7;
    if (*(char *)(param_1 + 0x3176 + lVar6) != '\0') {
      lVar2 = *(longlong *)(param_1 + 0xcd10 + lVar6 * 8);
      lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0x3028) + 0x31c0);
      if (*(char *)(lVar2 + 0x3020) != '\0') {
        bVar4 = FUN_180048d88(*(longlong *)(lVar3 + 0x1548),*(ulonglong *)(lVar2 + 0x3038),
                              (longlong *)(lVar3 + 0x1710),*(int *)(lVar2 + 0x3030) << 2,
                              *(int *)(lVar2 + 0x3030) * 5,(undefined8 *)(lVar2 + 0x20));
        if (bVar4) {
          if (*(int *)(lVar3 + 4) == 0x10de) {
            FUN_180046dd4(*(longlong *)(lVar3 + 0x1548),*(ulonglong *)(lVar2 + 0x3038),0,1,0);
          }
          *(undefined1 *)(lVar2 + 0x3020) = 0;
        }
      }
      if (*(char *)(lVar2 + 0x3021) != '\0') {
        bVar4 = FUN_180048d88(*(longlong *)(lVar3 + 0x1548),*(ulonglong *)(lVar2 + 0x3038),
                              (longlong *)(lVar3 + 0x1710),*(int *)(lVar2 + 0x3030) * 2,
                              *(int *)(lVar2 + 0x3030) * 3,(undefined8 *)(lVar2 + 0x1020));
        if (bVar4) {
          if (*(int *)(lVar3 + 4) == 0x10de) {
            FUN_180046dd4(*(longlong *)(lVar3 + 0x1548),*(ulonglong *)(lVar2 + 0x3038),0,1,0);
          }
          *(undefined1 *)(lVar2 + 0x3021) = 0;
        }
      }
      if (*(char *)(lVar2 + 0x3022) != '\0') {
        bVar4 = FUN_180048d88(*(longlong *)(lVar3 + 0x1548),*(ulonglong *)(lVar2 + 0x3038),
                              (longlong *)(lVar3 + 0x1710),*(int *)(lVar2 + 0x3030) * 3,
                              *(int *)(lVar2 + 0x3030) * 4,(undefined8 *)(lVar2 + 0x2020));
        if (bVar4) {
          if (*(int *)(lVar3 + 4) == 0x10de) {
            FUN_180046dd4(*(longlong *)(lVar3 + 0x1548),*(ulonglong *)(lVar2 + 0x3038),0,1,0);
          }
          *(undefined1 *)(lVar2 + 0x3022) = 0;
        }
      }
      *(undefined1 *)(param_1 + 0x3176 + lVar6) = 0;
    }
    FUN_180034854(*(undefined8 **)(param_1 + 0xcd10 + lVar6 * 8));
  }
  return;
}

