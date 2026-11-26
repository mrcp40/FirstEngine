#pragma once

#include "MeshTypes.h"

namespace FirstEngine::Graphics
{
	class MeshBuilder
	{
	public:
		// shape
		static MeshPC CreateCubePC(float size, const Color& color);
		static MeshPC CreateCubePC(float size);
		static MeshPC CreateRectanglePC(float width, float height,float depth);
		static MeshPC CreatePlanePC(int numRows, int numColumns, float spacing, bool horizontal = true);
		static MeshPC CreateCylinderPC(int slices, int rings);
		static MeshPC CreateSpherePC(int slices, int rings, float radius);
		static MeshPC CreatePyramid(float size);

		// shape with texture
		static MeshPX CreatePlanePX(int numRows, int numColumns, float spacing, bool horizontal = true);
		static MeshPX CreateSpherePX(int slices, int rings, float radius);
		static MeshPX CreateCubePX(float size);

		// skybox
		static MeshPX CreateSkySpherePX(int slices, int rings, float radius);

	private:

	};
}
