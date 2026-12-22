/*
 * FUN_1801589b0 at 1801589b0
 * undefined FUN_1801589b0(void)
 * Address ranges: 1801589b0-180158bdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801589b0(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  undefined *puVar9;
  int iVar10;
  longlong lVar11;
  undefined1 uVar12;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong lVar13;
  longlong lVar14;
  longlong local_60;
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar4 = *(undefined4 *)((longlong)param_1 + 0xc);
  lVar14 = *param_1;
  lVar13 = param_1[2];
  lVar7 = param_1[3];
  uVar5 = *(undefined4 *)((longlong)param_1 + 0x1c);
  lVar8 = param_1[4];
  cVar6 = *(char *)((longlong)param_1 + 0x24);
  FUN_18014fa00(lVar14,0,0,0);
  lVar1 = lVar14 + (ulonglong)uVar3 * 8;
  lVar11 = lVar1 + 0x8000;
  FUN_180147e20(lVar14,*(undefined8 *)(lVar1 + 0xfe10));
  *(undefined8 *)(lVar11 + 0x7e10) = 0;
  lVar1 = lVar14 + 0xffcc;
  iVar2 = (int)uVar3 >> 3;
  *(byte *)(lVar1 + iVar2) = *(byte *)(lVar1 + iVar2) & ((byte)(1 << (ulonglong)(uVar3 & 7)) ^ 0xff)
  ;
  puVar9 = __hybrid_os_arm64x_dispatch_icall;
  if (lVar13 == 0) {
    FUN_180166920(lVar14,uVar3,uVar4,0,0,(int)lVar7,uVar5,(char)lVar8,cVar6,0);
    *(undefined8 *)(lVar14 + (ulonglong)uVar3 * 8 + 0xfd10) = 0;
    *(undefined8 *)(lVar14 + (ulonglong)uVar3 * 8 + 0xfd90) = 0;
    return;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar10 = (*extraout_x11)(lVar13);
  if (iVar10 == 1) {
    local_60 = lVar13 + -0x20;
    *(undefined8 *)(lVar14 + (ulonglong)uVar3 * 8 + 0xfd10) = 0;
    lVar11 = 0;
    *(longlong *)(lVar14 + (ulonglong)uVar3 * 8 + 0xfd90) = local_60;
    goto LAB_180158b44;
  }
  lVar11 = lVar13 + -0x100;
  local_60 = 0;
  if (cVar6 == '\0') {
LAB_180158aec:
    uVar12 = 0;
  }
  else {
    (*(code *)puVar9)(0x18021e000);
    iVar10 = (*extraout_x11_00)(lVar13);
    if ((iVar10 != 1) || (uVar12 = 1, *(int *)(lVar13 + -0xcc) != 1)) goto LAB_180158aec;
  }
  *(undefined1 *)(lVar13 + 0x92) = uVar12;
  *(longlong *)(lVar14 + (ulonglong)uVar3 * 8 + 0xfd10) = lVar11;
  *(undefined8 *)(lVar14 + (ulonglong)uVar3 * 8 + 0xfd90) = 0;
  if (*(int *)(lVar13 + -0xbc) - 3U < 3) {
    *(byte *)(lVar1 + iVar2) = *(byte *)(lVar1 + iVar2) | (byte)(1 << (ulonglong)(uVar3 & 7));
  }
LAB_180158b44:
  FUN_180166920(lVar14,uVar3,uVar4,lVar11,local_60,(int)lVar7,uVar5,(char)lVar8,cVar6,0);
  *(undefined1 *)(lVar14 + 0x1018b) = 1;
  return;
}

