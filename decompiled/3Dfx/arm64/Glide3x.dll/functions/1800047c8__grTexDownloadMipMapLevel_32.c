/*
 * _grTexDownloadMipMapLevel@32 at 1800047c8
 * undefined __cdecl _grTexDownloadMipMapLevel@32(int param_1, uint param_2, uint param_3, int param_4, int param_5, uint param_6, uint param_7, undefined8 * param_8)
 * Address ranges: 1800047c8-1800049a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadMipMapLevel_32
               (int param_1,uint param_2,uint param_3,int param_4,int param_5,uint param_6,
               uint param_7,undefined8 *param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  int extraout_w1;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  
                    /* 0x47c8  76  _grTexDownloadMipMapLevel@32
                       0x47c8  176  grTexDownloadMipMapLevel */
  lVar6 = FUN_180008d78();
  uVar7 = *(uint *)(&DAT_180064858 + (longlong)(int)param_3 * 4) >>
          (ulonglong)((byte)(&DAT_180064853)[param_5] & 0x1f);
  if (uVar7 == 0) {
    uVar7 = 1;
  }
  if (param_5 < 0) {
    uVar7 = *(uint *)(&DAT_180064858 + (longlong)(int)param_3 * 4);
  }
  if (*(char *)(lVar6 + 100) != '\0') {
    FUN_180063ef0((uint *)(lVar6 + 0x60));
    if ((((param_1 < *(int *)(*(longlong *)(lVar6 + 0x30) + 0x833)) &&
         (uVar8 = (ulonglong)(uVar7 & 0xffff),
         (-1 < (int)((uVar7 & 0xffff) - 1) && param_4 < 9) && (int)param_3 < 9)) && (param_6 < 0x10)
        ) && ((param_5 + 3U < 7 && ((param_7 == 3 || ((param_3 & 1) == (uint)(param_7 != 1))))))) {
      uVar7 = param_2 & 0xfffffff8;
      while ((int)param_3 < param_4) {
        iVar5 = FUN_180008408(param_7,param_4,param_4,param_5,param_6);
        uVar7 = iVar5 + uVar7;
        param_4 = extraout_w1 + -1;
      }
      lVar9 = *(longlong *)(lVar6 + 0x18);
      uVar2 = *(uint *)(lVar9 + (longlong)param_1 * 0x4e8 + 0x334);
      if (uVar7 < uVar2) {
        uVar3 = *(uint *)(&DAT_180064858 + (longlong)(int)param_3 * 4);
        uVar4 = uVar3 >> (ulonglong)((byte)(&DAT_180064853)[param_5] & 0x1f);
        if (uVar4 == 0) {
          uVar4 = 1;
        }
        uVar1 = uVar3;
        if (param_5 < 0) {
          uVar1 = uVar4;
          uVar4 = uVar3;
        }
        lVar10 = *(longlong *)(lVar9 + 0x328);
        uVar4 = ((uVar4 | uVar1 << 0x10) >> 0x10) * (int)uVar8 *
                (uint)(byte)(&DAT_180064888)[(int)param_6];
        if (uVar2 < uVar4 + uVar7) {
          uVar4 = uVar2 - uVar7;
        }
        uVar7 = *(int *)(lVar9 + (longlong)param_1 * 0x4e8 + 0x330) + uVar7;
        thunk_FUN_180001130((undefined8 *)(lVar10 + (ulonglong)uVar7),param_8,(ulonglong)uVar4);
        (**(code **)(**(longlong **)(lVar6 + 0x18) + 0x290))
                  (*(longlong **)(lVar6 + 0x18),lVar10 + (ulonglong)uVar7,uVar7,(ulonglong)uVar4);
      }
    }
    FUN_180063ee0((uint *)(lVar6 + 0x60));
  }
  return;
}

