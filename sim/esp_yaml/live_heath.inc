// The heath's acts, see met_live_heath.h, met_heath_motion.h and met_heath_features.h: its people and their dog, the
// wind and the bay's waves, and its visitors, each one as the select asks for it

static void live_heath() {
  step("the heath's acts (packages/code/met/met_live_heath.h)");
  // A dry, breezy summer's midday: all three are out, the wind draws its streaks, and every visitor fits
  auto heath = [](const char *want) {
    return Live{want, "fair_day", 20, 0, 0, 0, 6, 16, 0, utc(2026, 7, 15, 11), met::G_HEATH, 0, 40, 1};
  };
  show(heath("Life on the heath + Wind and waves on the heath"), "out");
  show(heath("Reindeer on the heath"));
  show(heath("The walrus"));
  show(heath("Ravens over the heath"));
  show(heath("A sea eagle's catch"));
  show(heath("Sheep grazing"));
}
