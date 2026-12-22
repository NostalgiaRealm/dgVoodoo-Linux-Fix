/*
 * FUN_18000be80 at 18000be80
 * undefined __fastcall FUN_18000be80(longlong param_1)
 * Address ranges: 18000be80-18000c191
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000be80(longlong param_1)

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
  
  uVar1 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548) + 0xb78);
  local_28 = *(undefined8 *)(param_1 + 0x3390);
  local_20 = *(undefined8 *)(param_1 + 0x3398);
  FUN_18004913c(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),2,&local_28);
  FUN_180044350(*(longlong *)(*(longlong *)(param_1 + 0x3330) + 0x1b900),
                *(ulonglong *)(param_1 + 0x3390),
                *(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1540),
                *(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),uVar1);
  FUN_180044350(*(longlong *)(*(longlong *)(param_1 + 0x3330) + 0x1b900),
                *(ulonglong *)(param_1 + 0x3398),
                *(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1540),
                *(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),uVar1);
  plVar5 = (longlong *)
           (**(code **)(**(longlong **)(param_1 + 0x3390) + 0x50))
                     (*(longlong **)(param_1 + 0x3390),local_res8);
  FUN_180049430(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),7,*plVar5);
  lVar6 = (**(code **)(**(longlong **)(param_1 + 0x3380) + 0x58))();
  FUN_180049478(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),6,lVar6);
  FUN_180048ce0(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),
                *(ulonglong *)(param_1 + 0x3380),0,1,0x80);
  for (iVar7 = 0; iVar7 < *(int *)(*(longlong *)(param_1 + 8) + 0x33); iVar7 = iVar7 + 1) {
    lVar6 = (longlong)iVar7;
    if (*(char *)(param_1 + 0x32f6 + lVar6) != '\0') {
      lVar2 = *(longlong *)(param_1 + 0xd830 + lVar6 * 8);
      lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0x3028) + 0x3340);
      if (*(char *)(lVar2 + 0x3020) != '\0') {
        bVar4 = FUN_18004ac94(*(longlong *)(lVar3 + 0x1548),*(ulonglong *)(lVar2 + 0x3038),
                              (longlong *)(lVar3 + 0x1710),*(int *)(lVar2 + 0x3030) << 2,
                              *(int *)(lVar2 + 0x3030) * 5,(undefined8 *)(lVar2 + 0x20));
        if (bVar4) {
          if (*(int *)(lVar3 + 4) == 0x10de) {
            FUN_180048ce0(*(longlong *)(lVar3 + 0x1548),*(ulonglong *)(lVar2 + 0x3038),0,1,0);
          }
          *(undefined1 *)(lVar2 + 0x3020) = 0;
        }
      }
      if (*(char *)(lVar2 + 0x3021) != '\0') {
        bVar4 = FUN_18004ac94(*(longlong *)(lVar3 + 0x1548),*(ulonglong *)(lVar2 + 0x3038),
                              (longlong *)(lVar3 + 0x1710),*(int *)(lVar2 + 0x3030) * 2,
                              *(int *)(lVar2 + 0x3030) * 3,(undefined8 *)(lVar2 + 0x1020));
        if (bVar4) {
          if (*(int *)(lVar3 + 4) == 0x10de) {
            FUN_180048ce0(*(longlong *)(lVar3 + 0x1548),*(ulonglong *)(lVar2 + 0x3038),0,1,0);
          }
          *(undefined1 *)(lVar2 + 0x3021) = 0;
        }
      }
      if (*(char *)(lVar2 + 0x3022) != '\0') {
        bVar4 = FUN_18004ac94(*(longlong *)(lVar3 + 0x1548),*(ulonglong *)(lVar2 + 0x3038),
                              (longlong *)(lVar3 + 0x1710),*(int *)(lVar2 + 0x3030) * 3,
                              *(int *)(lVar2 + 0x3030) * 4,(undefined8 *)(lVar2 + 0x2020));
        if (bVar4) {
          if (*(int *)(lVar3 + 4) == 0x10de) {
            FUN_180048ce0(*(longlong *)(lVar3 + 0x1548),*(ulonglong *)(lVar2 + 0x3038),0,1,0);
          }
          *(undefined1 *)(lVar2 + 0x3022) = 0;
        }
      }
      *(undefined1 *)(param_1 + 0x32f6 + lVar6) = 0;
    }
    FUN_180027250(*(undefined8 **)(param_1 + 0xd830 + lVar6 * 8));
  }
  return;
}

